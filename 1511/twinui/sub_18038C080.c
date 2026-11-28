/*
 * XREFs of sub_18038C080 @ 0x18038C080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038BE88 @ 0x18038BE88 (sub_18038BE88.c)
 */

__int64 __fastcall sub_18038C080(__int64 a1)
{
  int v2; // eax
  int v3; // r15d
  int v4; // esi
  LPVOID v6; // [rsp+50h] [rbp+30h] BYREF
  __int64 v7; // [rsp+58h] [rbp+38h] BYREF

  *(_DWORD *)(a1 + 64) = 1;
  v7 = 0LL;
  sub_180008184(&v7);
  v2 = sub_18038BE88(a1, &v7);
  v6 = 0LL;
  v3 = v2;
  sub_180008184((__int64 *)&v6);
  v6 = 0LL;
  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v4 = sub_1800B79AC((__int64 *)(a1 + 48), (const IID *)dword_180621E08, &v6, 1);
    if ( v4 >= 0 )
    {
      if ( v3 < 0 )
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, (unsigned int)v3);
      else
        (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v6 + 24LL))(v6, v7);
    }
  }
  *(_DWORD *)(a1 + 64) = 4;
  sub_180008184((__int64 *)&v6);
  sub_180008184(&v7);
  return (unsigned int)v4;
}
