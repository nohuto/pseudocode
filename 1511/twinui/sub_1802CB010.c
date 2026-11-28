/*
 * XREFs of sub_1802CB010 @ 0x1802CB010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CB15C @ 0x1802CB15C (sub_1802CB15C.c)
 *     sub_1802CB224 @ 0x1802CB224 (sub_1802CB224.c)
 *     sub_1802CB360 @ 0x1802CB360 (sub_1802CB360.c)
 *     sub_1802CB660 @ 0x1802CB660 (sub_1802CB660.c)
 *     sub_1802CB754 @ 0x1802CB754 (sub_1802CB754.c)
 *     sub_1802CBB64 @ 0x1802CBB64 (sub_1802CBB64.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CB010(__int64 a1)
{
  int v2; // esi
  IUnknown *v3; // rbx
  LPVOID v5; // [rsp+60h] [rbp+30h] BYREF
  __int64 v6; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+40h] BYREF

  v2 = 0;
  if ( !(unsigned __int8)sub_1802CB15C(*(_QWORD *)(a1 + 88)) )
  {
    v2 = sub_1805492D4(a1);
    if ( v2 >= 0 )
    {
      v2 = sub_1802CB360();
      if ( v2 >= 0 )
      {
        v2 = sub_1802CB660(a1);
        if ( v2 >= 0 )
          v2 = sub_1802CB224(a1);
      }
    }
    if ( v2 >= 0 )
    {
      punk = 0LL;
      v6 = 0LL;
      sub_180008184(&v6);
      sub_180008184((__int64 *)&punk);
      v2 = sub_1802CB754(a1, &punk, &v6);
      if ( v2 >= 0 )
      {
        v3 = punk;
        IUnknown_SetSite(punk, (IUnknown *)(a1 + 16));
        v2 = sub_1802CBB64(a1, (_DWORD)v3, v6, 0);
        IUnknown_SetSite(v3, 0LL);
      }
      sub_180008184(&v6);
      sub_180008184((__int64 *)&punk);
    }
  }
  v5 = 0LL;
  if ( (int)sub_1805492D4(a1) >= 0 )
  {
    sub_180008184((__int64 *)&v5);
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      if ( (int)sub_1800B79AC((__int64 *)(a1 + 80), &stru_180621730, &v5, 1) >= 0 )
        (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
          v5,
          *(unsigned int *)(a1 + 128),
          (unsigned int)v2);
    }
  }
  sub_180008184((__int64 *)&v5);
  return (unsigned int)v2;
}
