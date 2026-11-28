/*
 * XREFs of sub_18008B3A0 @ 0x18008B3A0
 * Callers:
 *     sub_180088FD4 @ 0x180088FD4 (sub_180088FD4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008B3A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, _DWORD *, _QWORD *); // rdi
  __int64 (__fastcall *v5)(_QWORD, _DWORD *, _QWORD *); // rsi
  _QWORD *v6; // r8
  int v7; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v5 = **v3;
  if ( (char *)v5 == (char *)sub_180096730 )
  {
    *a3 = 0LL;
    if ( (unsigned int)sub_180095C50(a2, &iid) )
    {
      *v6 = v3;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD *)))(*v3)[1])(v3);
      v7 = 0;
    }
    else
    {
      if ( *a2 == 1138479776 && a2[1] == 1200774844 && a2[2] == 490878874 && a2[3] == 1636326469
        || *a2 == 196430241 && a2[1] == 1206774502 && a2[2] == 617258674 && a2[3] == -1918016274 )
      {
        *v6 = v3;
        v7 = 0;
      }
      else
      {
        v7 = sub_18011F550(v3 + 25, a2, v6);
        if ( v7 < 0 )
          goto LABEL_11;
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    }
  }
  else
  {
    v7 = v5(*(_QWORD *)(a1 + 16), a2, a3);
  }
LABEL_11:
  if ( v7 < 0 )
    sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v7);
  return (unsigned int)v7;
}
