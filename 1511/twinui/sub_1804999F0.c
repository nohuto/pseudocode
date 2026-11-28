/*
 * XREFs of sub_1804999F0 @ 0x1804999F0
 * Callers:
 *     sub_180499D60 @ 0x180499D60 (sub_180499D60.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180499BE0 @ 0x180499BE0 (sub_180499BE0.c)
 *     sub_180499D8C @ 0x180499D8C (sub_180499D8C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804999F0(const wchar_t **a1, __int64 a2)
{
  wchar_t *v4; // rax
  const wchar_t *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // r9d
  int v9; // edx
  wchar_t *v10; // rax
  wchar_t *v11; // rdi
  int v12; // eax
  int v13; // eax
  _QWORD v15[3]; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v16[4]; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v4 = wcschr(*a1, 0x21u);
  v5 = *a1;
  if ( v4 )
  {
    v6 = sub_180499BE0(v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = v6;
      v9 = 136;
LABEL_4:
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v8);
    }
  }
  else
  {
    v10 = wcschr(v5, 0x40u);
    v11 = v10;
    if ( !v10 )
    {
      v7 = -2147024809;
      v8 = -2147024809;
      v9 = 141;
      goto LABEL_4;
    }
    memset(v16, 0, 24);
    v12 = sub_1800C58B0((__int64)v16, (__int64)*a1, v10 - *a1);
    v7 = v12;
    if ( v12 >= 0 )
    {
      memset(v15, 0, sizeof(v15));
      v13 = sub_1800C58B0((__int64)v15, (__int64)(v11 + 1), 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v13;
      if ( v13 >= 0 )
      {
        *(_BYTE *)(a2 + 16) = (int)sub_180499D8C(v16[0], v15[0]) >= 0;
        v7 = 0;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 147, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v13);
      }
      sub_1800C57DC((__int64)v15);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 145, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v12);
    }
    sub_1800C57DC((__int64)v16);
  }
  return v7;
}
