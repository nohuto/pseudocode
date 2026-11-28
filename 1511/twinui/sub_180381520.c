/*
 * XREFs of sub_180381520 @ 0x180381520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 *     sub_18038463C @ 0x18038463C (sub_18038463C.c)
 */

__int64 __fastcall sub_180381520(__int64 a1, wchar_t *a2, int a3, int a4)
{
  int v8; // r14d
  __int64 v9; // rbx
  _QWORD *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v15[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( a4 == 2 )
    return sub_1803824A0(a1, a2, 7LL);
  v14 = 0LL;
  sub_180008184(&v14);
  v8 = sub_18037FFF0(*(_QWORD *)(a1 + 40), a2, &v14);
  if ( v8 >= 0 )
  {
    v9 = v14;
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 872LL))(v14, v15);
    LOBYTE(v11) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 912LL))(v9);
    if ( (unsigned __int8)sub_18038463C(*v10, v11) )
    {
      v8 = sub_1803824A0(a1, a2, 7LL);
    }
    else
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_180050F78(v13, &stru_180659160, a2, a3);
      LOBYTE(v12) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 880LL))(v9, v12);
    }
  }
  sub_180008184(&v14);
  return (unsigned int)v8;
}
