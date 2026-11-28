/*
 * XREFs of sub_18045A310 @ 0x18045A310
 * Callers:
 *     sub_18045A2AC @ 0x18045A2AC (sub_18045A2AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045A508 @ 0x18045A508 (sub_18045A508.c)
 *     sub_18045BE00 @ 0x18045BE00 (sub_18045BE00.c)
 *     sub_18045DA4C @ 0x18045DA4C (sub_18045DA4C.c)
 *     sub_180557A04 @ 0x180557A04 (sub_180557A04.c)
 *     sub_18055EF88 @ 0x18055EF88 (sub_18055EF88.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18045A310(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147581953LL, &pv);
  if ( v4 < 0 )
    goto LABEL_13;
  if ( !(unsigned int)sub_180557A04(*(_QWORD *)(a1 + 648)) )
  {
    v4 = -2147217664;
LABEL_14:
    sub_18045BE00(a1, (unsigned int)v4, *(_QWORD *)(a1 + 648), pv);
    goto LABEL_15;
  }
  v4 = sub_18045A508(a1, pv, &v7);
  if ( v4 < 0 )
    goto LABEL_13;
  if ( (_BYTE)v7 )
  {
    if ( (unsigned __int8)sub_18045DA4C(v5, a2) )
    {
      v4 = -2147018887;
      goto LABEL_14;
    }
    v7 = 0LL;
    sub_180008184(&v7);
    v4 = sub_18055EF88(0LL, 18LL, &v7);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      sub_1800CE624(&v9);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             v7,
             &unk_1806A9790,
             &unk_180620130,
             &v9);
      sub_1800CE624(&v9);
    }
    sub_180008184(&v7);
  }
  else
  {
    v4 = -2147023673;
  }
  if ( v4 < 0 )
  {
LABEL_13:
    if ( v4 != -2147023673 )
      goto LABEL_14;
  }
LABEL_15:
  CoTaskMemFree(pv);
  return (unsigned int)v4;
}
