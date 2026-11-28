/*
 * XREFs of sub_180095FA0 @ 0x180095FA0
 * Callers:
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_180090F80 @ 0x180090F80 (sub_180090F80.c)
 * Callees:
 *     sub_180090760 @ 0x180090760 (sub_180090760.c)
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 *     sub_180090AA0 @ 0x180090AA0 (sub_180090AA0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F15F0 @ 0x1803F15F0 (sub_1803F15F0.c)
 */

__int64 __fastcall sub_180095FA0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD **v3; // rsi
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD *); // rbx
  int v6; // ebx
  _QWORD *v7; // r8
  int v9; // eax
  _QWORD **v10; // rsi
  _DWORD *v11; // rcx
  _QWORD **v12; // rsi
  _QWORD *v13; // r8
  int v14; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD ***)(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**v3;
  if ( v5 == sub_180090DD0 )
  {
    v6 = 0;
    *a3 = 0LL;
    if ( !sub_180095C50(a2, &iid) )
    {
      if ( *a2 == 1138479776 && a2[1] == 1200774844 && a2[2] == 490878874 && a2[3] == 1636326469 )
      {
        *v7 = v3;
      }
      else if ( *a2 == 196430241 && a2[1] == 1206774502 && a2[2] == 617258674 && a2[3] == -1918016274 )
      {
        *v7 = v3;
      }
      else
      {
        v10 = v3 + 25;
        if ( !sub_180095C50(a2, dword_1805F99D0) )
        {
          v12 = v10 + 1;
          if ( sub_180095C50(v11, dword_1805F99E0) )
          {
            *v13 = v12;
            v14 = 0;
          }
          else
          {
            v14 = sub_1803F15F0(v12 + 1, a2);
          }
          v6 = v14;
          if ( v14 < 0 )
            goto LABEL_17;
          v3 = (_QWORD **)*v13;
          goto LABEL_16;
        }
        *v7 = v10;
      }
      goto LABEL_15;
    }
LABEL_37:
    *v7 = v3;
    goto LABEL_16;
  }
  if ( (char *)v5 == (char *)sub_180096730 )
  {
    v6 = 0;
    *a3 = 0LL;
    if ( !sub_180095C50(a2, &iid) )
    {
      if ( *a2 == 1138479776 && a2[1] == 1200774844 && a2[2] == 490878874 && a2[3] == 1636326469 )
      {
        *v7 = v3;
      }
      else if ( *a2 == 196430241 && a2[1] == 1206774502 && a2[2] == 617258674 && a2[3] == -1918016274 )
      {
        *v7 = v3;
      }
      else
      {
        v6 = sub_18011F550(v3 + 25, a2, v7);
        if ( v6 < 0 )
          goto LABEL_17;
      }
LABEL_15:
      v3 = (_QWORD **)*v7;
LABEL_16:
      ((void (__fastcall *)(_QWORD **))(*v3)[1])(v3);
      goto LABEL_17;
    }
    goto LABEL_37;
  }
  if ( v5 == sub_180090C50 )
  {
    v6 = 0;
    *a3 = 0LL;
    if ( !sub_180095C50(a2, &iid) )
    {
      if ( *a2 == 1138479776 && a2[1] == 1200774844 && a2[2] == 490878874 && a2[3] == 1636326469 )
      {
        *v7 = v3;
      }
      else
      {
        if ( *a2 == 196430241 && a2[1] == 1206774502 && a2[2] == 617258674 && a2[3] == -1918016274 )
        {
          *v7 = v3;
        }
        else
        {
          if ( !sub_180095C50(a2, dword_1805FFF50) )
          {
            v6 = -2147467262;
            goto LABEL_17;
          }
          *v7 = v3 + 25;
        }
        v3 = (_QWORD **)*v7;
      }
      goto LABEL_16;
    }
    goto LABEL_37;
  }
  if ( v5 == sub_180090AA0 )
  {
    v9 = sub_180090AA0((__int64)v3, (__int64)a2, a3);
LABEL_21:
    v6 = v9;
    goto LABEL_17;
  }
  if ( v5 != sub_180090900 )
  {
    if ( v5 == sub_180090760 )
    {
      v6 = sub_180090760((__int64)v3, (__int64)a2, a3);
      goto LABEL_17;
    }
    if ( (char *)v5 == (char *)sub_1800FDBD0 )
    {
      v6 = sub_1800FDBD0(v3, a2, a3);
      goto LABEL_17;
    }
    v9 = v5((__int64)v3, (__int64)a2, a3);
    goto LABEL_21;
  }
  v6 = sub_180090900((__int64)v3, (__int64)a2, a3);
LABEL_17:
  if ( v6 < 0 )
    sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v6);
  return (unsigned int)v6;
}
