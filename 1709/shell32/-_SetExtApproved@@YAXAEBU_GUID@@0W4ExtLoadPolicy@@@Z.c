/*
 * XREFs of ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800951E4
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureExtCache@@YAHXZ @ 0x180095288 (-_EnsureExtCache@@YAHXZ.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800A22AC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall _SetExtApproved(_OWORD *a1, __int128 *a2, int a3)
{
  __int128 v5; // xmm1
  unsigned __int8 *v6; // [rsp+30h] [rbp-48h]
  unsigned __int8 Src[8]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 v8[16]; // [rsp+48h] [rbp-30h] BYREF
  __int128 v9; // [rsp+58h] [rbp-20h]

  *(_DWORD *)Src = a3;
  AcquireSRWLockExclusive(&g_srwExtCache);
  if ( (unsigned int)_EnsureExtCache() )
  {
    v5 = *a2;
    *(_OWORD *)v8 = *a1;
    v9 = v5;
    CByteHashTable::_AddUpdateItem(g_pExtCache, 0, v8, 0x20u, Src, 4u, v6, 4u);
  }
  ReleaseSRWLockExclusive(&g_srwExtCache);
}
