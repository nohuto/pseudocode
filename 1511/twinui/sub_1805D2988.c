/*
 * XREFs of sub_1805D2988 @ 0x1805D2988
 * Callers:
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 *     sub_1804C9928 @ 0x1804C9928 (sub_1804C9928.c)
 *     sub_1805D2338 @ 0x1805D2338 (sub_1805D2338.c)
 *     sub_1805D56D0 @ 0x1805D56D0 (sub_1805D56D0.c)
 *     sub_1805D57A8 @ 0x1805D57A8 (sub_1805D57A8.c)
 */

void __fastcall sub_1805D2988(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  int v5; // ebx
  bool v8; // zf
  unsigned int v9; // edx
  int v10; // edi
  _QWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+20h] BYREF
  const WCHAR *v13; // [rsp+78h] [rbp+28h] BYREF

  v4 = *(_DWORD *)(a2 + 72);
  v5 = 0;
  memset(v11, 0, 24);
  if ( v4 < 0 )
    goto LABEL_12;
  if ( v4 <= 1 )
  {
    v9 = (v4 != 0) + 9590;
  }
  else
  {
    if ( v4 != 3 )
    {
      if ( v4 == 4 )
      {
        if ( *(_DWORD *)(a2 + 76) == -1072839756 || (v8 = *(_DWORD *)(a2 + 76) == -1072839753, v9 = 9593, v8) )
          v9 = 9595;
        goto LABEL_10;
      }
LABEL_12:
      v10 = -2147467259;
      goto LABEL_13;
    }
    v9 = 9592;
  }
LABEL_10:
  v10 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, v9, a3, &v13, &v12) )
    v10 = sub_1800C58B0((__int64)v11, (__int64)v13, (unsigned __int16)v12);
LABEL_13:
  if ( v10 >= 0 )
  {
    LOBYTE(a4) = *(_DWORD *)(a2 + 72) == 0;
    sub_1805D57A8(*(_QWORD *)(a1 + 440), *(_QWORD *)a2, v11[0], a4);
  }
  if ( *(_BYTE *)(a1 + 467) && (*(_DWORD *)(a2 + 72) == 1 || *(_DWORD *)(a2 + 72) == 4) )
  {
    *(_BYTE *)(a1 + 467) = 0;
    if ( (qword_18075F640 & 0x8000) != 0 )
    {
      LOBYTE(v5) = *(_DWORD *)(a2 + 72) == 1;
      sub_1802D17A0(a1, &stru_18065B210, *(const wchar_t **)a2, v5);
    }
    if ( *(_DWORD *)(a2 + 72) == 1 )
    {
      sub_1805D2338(a1, 2.0);
    }
    else if ( *(_DWORD *)(a2 + 72) == 4 )
    {
      sub_1805D56D0(*(_QWORD *)(a1 + 440), L"Local");
    }
  }
  sub_1804C9928((void *)a2);
  sub_1800C57DC((__int64)v11);
}
