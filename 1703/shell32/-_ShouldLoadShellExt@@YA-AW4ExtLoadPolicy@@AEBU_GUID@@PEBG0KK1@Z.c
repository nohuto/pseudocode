/*
 * XREFs of ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180034750
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x180018784 (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 *     ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x18001E070 (-_IsClassInAllowList@@YA_NPEBG@Z.c)
 *     ?_FindPolicyEntry@@YAHPEBG0@Z @ 0x180032F0C (-_FindPolicyEntry@@YAHPEBG0@Z.c)
 *     ?IsRuntimeBrokerProcess@@YA_NXZ @ 0x180032FA4 (-IsRuntimeBrokerProcess@@YA_NXZ.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180033060 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x180033540 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800A8088 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ShouldLoadShellExt(
        IID *a1,
        const unsigned __int16 *a2,
        ULONGLONG a3,
        int a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v6; // r12
  int v8; // r14d
  __int128 *v9; // rsi
  int v11; // ebp
  unsigned int v12; // edi
  __int128 v13; // xmm1
  unsigned int v14; // ebx
  CByteHashTable *v15; // rsi
  signed int v16; // ecx
  unsigned int v17; // eax
  __int64 *v18; // rbx
  __int64 v19; // r12
  BOOL v20; // eax
  const unsigned __int16 *v21; // rcx
  BOOL IsClassInAllowList; // ebx
  int ClassInterfaceAndOrLogData; // edi
  ULONGLONG pullFlags; // [rsp+40h] [rbp-D8h] BYREF
  _OWORD Buf1[2]; // [rsp+48h] [rbp-D0h] BYREF
  WCHAR v28[40]; // [rsp+70h] [rbp-A8h] BYREF

  v6 = a6;
  v8 = a4;
  v9 = (__int128 *)a3;
  pullFlags = a3;
  v11 = 0;
  v12 = 0;
  AcquireSRWLockShared(&g_srwExtCache);
  v13 = *v9;
  Buf1[0] = *a1;
  Buf1[1] = v13;
  if ( g_pExtCache )
  {
    v14 = g_cTicksExtCount;
    if ( GetTickCount() - v14 <= 0x5265C00 && SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount )
    {
      v15 = g_pExtCache;
      v16 = *((_QWORD *)g_pExtCache + 2) == 0LL ? 0x80004005 : 0;
      if ( *((_QWORD *)g_pExtCache + 2) )
      {
        if ( *(_QWORD *)g_pExtCache )
          v17 = (*(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))g_pExtCache)(
                  Buf1,
                  32LL,
                  *((unsigned int *)g_pExtCache + 3));
        else
          v17 = CalculateZobelHash(Buf1, 0x20uLL) % *((_DWORD *)v15 + 3);
        v18 = *(__int64 **)(*((_QWORD *)v15 + 2) + 8LL * v17);
        if ( v18 )
        {
          v19 = *((unsigned int *)v15 + 8);
          do
          {
            v20 = *((_DWORD *)v18 + 2) == 32;
            if ( *((_DWORD *)v18 + 2) == 32 )
            {
              if ( !memcmp_0(Buf1, (char *)v18 + v19, 0x20uLL) )
                break;
              v20 = 0;
            }
            if ( v20 )
              break;
            v18 = (__int64 *)*v18;
          }
          while ( v18 );
          v6 = a6;
        }
        v16 = v18 == 0LL ? 0x8002802B : 0;
        if ( v18 )
        {
          v16 = *((_DWORD *)v15 + 6) != 4 ? 0x8002802B : 0;
          if ( *((_DWORD *)v15 + 6) == 4 )
            v12 = *(_DWORD *)((char *)v18 + *((unsigned int *)v15 + 7));
        }
        v8 = a4;
      }
      v9 = (__int128 *)pullFlags;
      if ( v16 >= 0 )
        v11 = 1;
    }
  }
  ReleaseSRWLockShared(&g_srwExtCache);
  if ( !v11 )
  {
    IsClassInAllowList = 1;
    if ( _FindPolicyEntry(v21, a2) )
      goto LABEL_30;
    if ( IsRuntimeBrokerProcess() && !_IsClassWRPProtected(a2) )
      IsClassInAllowList = _IsClassInAllowList(a2);
    ClassInterfaceAndOrLogData = ApphelpCheckShellObject(a1, 1, &pullFlags);
    if ( !ClassInterfaceAndOrLogData )
      goto LABEL_30;
    if ( (int)SHStringFromGUIDW(v9, v28, 39LL) >= 0 )
      ClassInterfaceAndOrLogData = _QueryClassInterfaceAndOrLogData(a2, v28, v8, v6, (a5 >> 1) & 1);
    if ( ClassInterfaceAndOrLogData )
      v12 = IsClassInAllowList + 1;
    else
LABEL_30:
      v12 = 0;
    _SetExtApproved(a1, v9, v12);
  }
  return v12;
}
