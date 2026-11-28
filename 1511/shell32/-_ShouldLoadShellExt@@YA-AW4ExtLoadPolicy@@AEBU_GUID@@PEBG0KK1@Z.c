/*
 * XREFs of ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x1800BC314
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800F0928 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z @ 0x180292F6C (-SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z.c)
 * Callees:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x1800151BC (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800BC4C0 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800BC65C (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?IsRuntimeBrokerProcess@@YA_NXZ @ 0x1800BC8AC (-IsRuntimeBrokerProcess@@YA_NXZ.c)
 *     ?_FindPolicyEntry@@YAHPEBG0@Z @ 0x1800BC964 (-_FindPolicyEntry@@YAHPEBG0@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BFF80 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x180293594 (-_IsClassInAllowList@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ShouldLoadShellExt(
        const IID *a1,
        const unsigned __int16 *a2,
        __int128 *a3,
        unsigned int a4,
        unsigned __int8 a5,
        __int64 a6)
{
  unsigned int v7; // edi
  BOOL v11; // ebp
  __int128 v12; // xmm1
  unsigned int v13; // ebx
  int Value; // eax
  const unsigned __int16 *v15; // rcx
  BOOL IsClassInAllowList; // ebx
  int ClassInterfaceAndOrLogData; // edi
  int *v19; // [rsp+20h] [rbp-F8h]
  ULONGLONG pullFlags; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int8 v21[16]; // [rsp+48h] [rbp-D0h] BYREF
  __int128 v22; // [rsp+58h] [rbp-C0h]
  _BYTE v23[80]; // [rsp+70h] [rbp-A8h] BYREF

  v7 = 0;
  LODWORD(pullFlags) = 0;
  v11 = 0;
  AcquireSRWLockShared(&g_srwExtCache);
  v12 = *a3;
  *(IID *)v21 = *a1;
  v22 = v12;
  if ( g_pExtCache )
  {
    v13 = g_cTicksExtCount;
    if ( GetTickCount() - v13 <= 0x5265C00 && SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount )
    {
      Value = CByteHashTable::_GetValue(g_pExtCache, v21, 0x20u, 0LL, v19, (unsigned __int8 *)&pullFlags, 4);
      v7 = pullFlags;
      v11 = Value >= 0;
    }
  }
  ReleaseSRWLockShared(&g_srwExtCache);
  if ( !v11 )
  {
    IsClassInAllowList = 1;
    if ( _FindPolicyEntry(v15, a2) )
      goto LABEL_17;
    if ( IsRuntimeBrokerProcess() && !_IsClassWRPProtected(a2) )
      IsClassInAllowList = _IsClassInAllowList(a2);
    ClassInterfaceAndOrLogData = ApphelpCheckShellObject(a1, 1, &pullFlags);
    if ( !ClassInterfaceAndOrLogData )
      goto LABEL_17;
    if ( (int)SHStringFromGUIDW(a3, v23, 39LL) >= 0 )
      ClassInterfaceAndOrLogData = _QueryClassInterfaceAndOrLogData(a2, v23, a4, a6, (a5 >> 1) & 1);
    if ( ClassInterfaceAndOrLogData )
      v7 = IsClassInAllowList + 1;
    else
LABEL_17:
      v7 = 0;
    _SetExtApproved(a1, a3, v7);
  }
  return v7;
}
