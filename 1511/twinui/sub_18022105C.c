/*
 * XREFs of sub_18022105C @ 0x18022105C
 * Callers:
 *     sub_180220380 @ 0x180220380 (sub_180220380.c)
 *     sub_180220840 @ 0x180220840 (sub_180220840.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218F90 @ 0x180218F90 (sub_180218F90.c)
 *     sub_18022178C @ 0x18022178C (sub_18022178C.c)
 *     sub_18022342C @ 0x18022342C (sub_18022342C.c)
 */

__int64 __fastcall sub_18022105C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  _QWORD *v5; // r14
  __int64 v6; // r15
  int v7; // eax
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a2;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_18022342C(*((_QWORD *)RequestContext + 7), a2, a3, (unsigned int)a2, *(_DWORD *)(a1 + 352));
  }
  *(_DWORD *)(a1 + 352) |= v3;
  sub_180218F90(a1, 0LL, *(_DWORD *)(a1 + 352));
  v5 = (_QWORD *)(a1 + 416);
  v6 = *(_QWORD *)(a1 + 416);
  if ( v6 )
  {
    *(_DWORD *)(a1 + 352) |= 0x100u;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
      v6,
      *(unsigned int *)(a1 + 352),
      *(_QWORD *)(a1 + 336));
    v7 = sub_18022178C(a1, *v5, 0LL);
    if ( v7 < 0 )
    {
      v8 = 879;
      goto LABEL_12;
    }
  }
  else if ( CoCreateInstance(&stru_1806A6A18, 0LL, 3u, &stru_1806AB768, (LPVOID *)(a1 + 416)) >= 0
         && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v5 + 24LL))(*v5, v3, *(_QWORD *)(a1 + 336)) >= 0 )
  {
    v7 = sub_18022178C(a1, *v5, 0LL);
    if ( v7 < 0 )
    {
      v8 = 868;
LABEL_12:
      sub_180145174((int)retaddr, v8, (int)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp", v7);
    }
  }
  return 1LL;
}
