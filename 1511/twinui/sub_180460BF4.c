/*
 * XREFs of sub_180460BF4 @ 0x180460BF4
 * Callers:
 *     sub_180457C80 @ 0x180457C80 (sub_180457C80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180460BF4(__int64 a1)
{
  _QWORD *v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rdi
  HRESULT v7; // ebx
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp+10h] BYREF

  v2 = (_QWORD *)(a1 + 936);
  sub_1800C57DC(a1 + 936);
  v3 = a1 + 960;
  sub_1800C57DC(a1 + 960);
  v10 = 0LL;
  v4 = *(_QWORD *)(a1 + 864);
  sub_180008184((__int64 *)&v10);
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v4 + 24LL))(
         v4,
         0LL,
         &unk_1806A97B0,
         &stru_1806213E0,
         &v10) < 0 )
    goto LABEL_9;
  v9 = 0LL;
  sub_180008184(&v9);
  v5 = (**v10)(v10, &unk_1806CA3C8, &v9);
  if ( v5 >= 0 )
  {
    v6 = v9;
    sub_1800C57DC(v3);
    *(_QWORD *)(v3 + 8) = -1LL;
    *(_QWORD *)(v3 + 16) = -1LL;
    sub_1800C57DC((__int64)v2);
    v2[1] = -1LL;
    v2[2] = -1LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v6 + 24LL))(v6, v2, v3);
  }
  sub_180008184(&v9);
  if ( v5 < 0 )
  {
LABEL_9:
    sub_1800C57DC(v3);
    *(_QWORD *)(v3 + 8) = -1LL;
    *(_QWORD *)(v3 + 16) = -1LL;
    v7 = SHStrDupW(L"\\/:*?\"<>|", (LPWSTR *)v3);
    if ( v7 < 0 )
      goto LABEL_10;
  }
  else
  {
    if ( *v2 && *(_QWORD *)v3 )
    {
      v7 = -2147467259;
LABEL_10:
      sub_1800C57DC((__int64)v2);
      sub_1800C57DC(v3);
      goto LABEL_11;
    }
    v7 = 0;
  }
LABEL_11:
  sub_180008184((__int64 *)&v10);
  return (unsigned int)v7;
}
