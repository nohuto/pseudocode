/*
 * XREFs of sub_18009EF10 @ 0x18009EF10
 * Callers:
 *     sub_180037E74 @ 0x180037E74 (sub_180037E74.c)
 *     sub_1800BA508 @ 0x1800BA508 (sub_1800BA508.c)
 * Callees:
 *     sub_1800BC75C @ 0x1800BC75C (sub_1800BC75C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009EF10(__int64 a1, unsigned int a2, _DWORD *a3, _QWORD *a4)
{
  __int64 (__fastcall ***v4)(_QWORD, _DWORD *, _QWORD *); // rsi
  __int64 (__fastcall *v5)(_QWORD, _DWORD *, _QWORD *); // rbp
  int v6; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(*(_QWORD *)(a1 + 8) + 8LL * a2);
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_1800BC6A0 )
  {
    *a4 = 0LL;
    if ( *a3 || a3[1] || a3[2] != 192 || a3[3] != 1174405120 )
    {
      if ( *a3 == -151727873 && a3[1] == 1089469670 && a3[2] == 942098342 && a3[3] == 660355012 )
      {
        *a4 = v4;
        v6 = 0;
      }
      else
      {
        v6 = sub_1800BC75C(v4 + 8, a3, a4);
      }
      if ( v6 < 0 )
        goto LABEL_18;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
    else
    {
      *a4 = v4;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD *)))(*v4)[1])(v4);
      v6 = 0;
    }
  }
  else
  {
    v6 = v5(v4, a3, a4);
  }
  if ( v6 < 0 )
LABEL_18:
    sub_1800E45D0(retaddr, 17LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
