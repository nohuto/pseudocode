/*
 * XREFs of ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x1800C26C8
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800C244C (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z @ 0x1802F97C0 (-SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z.c)
 * Callees:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x180015FFC (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x180079ABC (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_FindPolicyEntry@@YAHPEBG0@Z @ 0x1800805F4 (-_FindPolicyEntry@@YAHPEBG0@Z.c)
 *     ?IsRuntimeBrokerProcess@@YA_NXZ @ 0x1800878B4 (-IsRuntimeBrokerProcess@@YA_NXZ.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800A8824 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x1802F9B08 (-_IsClassInAllowList@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ShouldLoadShellExt(
        IID *a1,
        unsigned __int16 *a2,
        __int128 *a3,
        int a4,
        unsigned __int8 a5,
        ULONGLONG a6)
{
  ULONGLONG v6; // r14
  int v8; // esi
  int v11; // r15d
  unsigned int v12; // edi
  __int128 v13; // xmm1
  unsigned int v14; // ebx
  CByteHashTable *v15; // rsi
  unsigned int v16; // eax
  __int64 *v17; // rbx
  __int64 v18; // r14
  const unsigned __int16 *v19; // rcx
  BOOL IsClassInAllowList; // ebx
  BOOL ClassInterfaceAndOrLogData; // edi
  ULONGLONG pullFlags; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD Buf1[2]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR v26[40]; // [rsp+60h] [rbp-A8h] BYREF

  v6 = a6;
  pullFlags = a6;
  v8 = a4;
  v11 = 0;
  v12 = 0;
  AcquireSRWLockShared(&g_srwExtCache);
  v13 = *a3;
  Buf1[0] = *a1;
  Buf1[1] = v13;
  if ( g_pExtCache )
  {
    v14 = g_cTicksExtCount;
    if ( GetTickCount() - v14 <= 0x5265C00 && SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount )
    {
      v15 = g_pExtCache;
      if ( *((_QWORD *)g_pExtCache + 2) )
      {
        v16 = *(_QWORD *)g_pExtCache
            ? (*(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))g_pExtCache)(
                Buf1,
                32LL,
                *((unsigned int *)g_pExtCache + 3))
            : (unsigned int)CalculateZobelHash((unsigned __int8 *)Buf1, 0x20uLL) % *((_DWORD *)v15 + 3);
        v17 = *(__int64 **)(*((_QWORD *)v15 + 2) + 8LL * v16);
        if ( v17 )
        {
          v18 = *((unsigned int *)v15 + 8);
          while ( *((_DWORD *)v17 + 2) != 32 || memcmp_0(Buf1, (char *)v17 + v18, 0x20uLL) )
          {
            v17 = (__int64 *)*v17;
            if ( !v17 )
            {
              v6 = pullFlags;
              goto LABEL_14;
            }
          }
          v6 = pullFlags;
          if ( *((_DWORD *)v15 + 6) == 4 )
          {
            v11 = 1;
            v12 = *(_DWORD *)((char *)v17 + *((unsigned int *)v15 + 7));
          }
        }
      }
LABEL_14:
      v8 = a4;
    }
  }
  ReleaseSRWLockShared(&g_srwExtCache);
  if ( !v11 )
  {
    IsClassInAllowList = 1;
    if ( _FindPolicyEntry(v19, a2) )
      goto LABEL_29;
    if ( IsRuntimeBrokerProcess() && !_IsClassWRPProtected(a2) )
      IsClassInAllowList = _IsClassInAllowList(a2);
    ClassInterfaceAndOrLogData = ApphelpCheckShellObject(a1, 1, &pullFlags);
    if ( !ClassInterfaceAndOrLogData )
      goto LABEL_29;
    if ( (int)SHStringFromGUIDW(a3, v26, 39LL) >= 0 )
      ClassInterfaceAndOrLogData = _QueryClassInterfaceAndOrLogData((char *)a2, v26, v8, v6, (a5 >> 1) & 1);
    if ( ClassInterfaceAndOrLogData )
      v12 = IsClassInAllowList + 1;
    else
LABEL_29:
      v12 = 0;
    _SetExtApproved(a1, a3, v12);
  }
  return v12;
}
