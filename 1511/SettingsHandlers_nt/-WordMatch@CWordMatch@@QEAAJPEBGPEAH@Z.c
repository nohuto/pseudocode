/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x1802585D8
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180258F48 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     GetCachedWordBreakerFromLCID @ 0x1802755A0 (GetCachedWordBreakerFromLCID.c)
 */

__int64 __fastcall CWordMatch::WordMatch(CWordMatch *this, const unsigned __int16 *a2, int *a3, int a4)
{
  __int64 v5; // rax
  int v7; // ecx
  int CachedWordBreakerFromLCID; // ebp
  __int64 v10; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h]

  v11[1] = a2;
  v12 = 0LL;
  *((_DWORD *)this + 136) = 0;
  v11[0] = CWordMatch::s_FillTextBuffer;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v7 = *((_DWORD *)this + 138);
  LODWORD(v12) = v5;
  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(v7, (_DWORD)a2, (_DWORD)a3, a4, (__int64)&v10);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(__int64, _QWORD *, CWordMatch *, _QWORD))(*(_QWORD *)v10 + 32LL))(
                                  v10,
                                  v11,
                                  this,
                                  0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *a3 = *((_DWORD *)this + 136);
  return (unsigned int)CachedWordBreakerFromLCID;
}
