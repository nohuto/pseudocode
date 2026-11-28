/*
 * XREFs of sub_1801F24E8 @ 0x1801F24E8
 * Callers:
 *     sub_180022640 @ 0x180022640 (sub_180022640.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CBF94 @ 0x1800CBF94 (sub_1800CBF94.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F16DC @ 0x1801F16DC (sub_1801F16DC.c)
 *     sub_1801F28F4 @ 0x1801F28F4 (sub_1801F28F4.c)
 */

__int64 __fastcall sub_1801F24E8(IUnknown *punkSite, int a2, _QWORD *a3)
{
  int v3; // r15d
  __int64 v6; // rsi
  IUnknown **v8; // rsi
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-50h] BYREF

  *(_QWORD *)&rc.left = 0LL;
  v3 = 0;
  v11 = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v6 = a3[1];
  if ( v6 )
  {
    sub_1800CE624(&v11);
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 56LL))(
           v6,
           *a3,
           &unk_18061FBB8,
           &v11) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v11 + 24LL))(v11, 0LL, &rc);
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
      InflateRect(&rc, 0, 6);
    }
  }
  v8 = (IUnknown **)&punkSite[31];
  sub_180008184((__int64 *)&punkSite[31]);
  v9 = sub_1801F28F4(v3, *a3, a2, (unsigned int)&rc);
  if ( v9 >= 0 )
  {
    IUnknown_SetSite(*v8, punkSite);
    sub_1801F16DC((__int64)&punkSite[26], (__int64)a3);
    v9 = ((__int64 (__fastcall *)(IUnknown *))(*v8)->__vftable[1].AddRef)(*v8);
    if ( v9 < 0 )
    {
      IUnknown_SetSite(*v8, 0LL);
      sub_180008184((__int64 *)&punkSite[31]);
      sub_1800CBF94((__int64 *)&punkSite[26]);
    }
  }
  sub_1800CE624(&v11);
  return (unsigned int)v9;
}
