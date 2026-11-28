/*
 * XREFs of sub_1804B1530 @ 0x1804B1530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804B0334 @ 0x1804B0334 (sub_1804B0334.c)
 *     sub_1804B049C @ 0x1804B049C (sub_1804B049C.c)
 *     sub_1804B0914 @ 0x1804B0914 (sub_1804B0914.c)
 *     sub_1804B1DB4 @ 0x1804B1DB4 (sub_1804B1DB4.c)
 *     sub_1804B1F98 @ 0x1804B1F98 (sub_1804B1F98.c)
 */

void __fastcall sub_1804B1530(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  void *v6; // rcx
  _QWORD *v7; // rax
  __int64 (*v8)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v4 = a2;
    if ( *(_DWORD *)(a3 + 20) == 1 )
    {
      v8 = (__int64 (*)(void))DirectUI::Element::KeyboardNavigate;
      if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v8)
        && *(_DWORD *)(a3 + 32) == 12
        && *(_QWORD *)a3 == *(_QWORD *)(a1 + 40) )
      {
        *(_BYTE *)(a3 + 16) = 1;
      }
    }
    if ( !*(_DWORD *)(a3 + 20) )
    {
      v6 = *(void **)(a3 + 8);
      if ( v6 == off_18075DA20 )
      {
        sub_1804B1F98(a1 - 48);
LABEL_13:
        *(_BYTE *)(a3 + 16) = 1;
        return;
      }
      if ( v6 == off_18075DA30 )
      {
        LOBYTE(a2) = 1;
LABEL_12:
        sub_1804B1DB4(a1 - 48, a2);
        goto LABEL_13;
      }
      if ( v6 == off_18075DA28 )
      {
        if ( !*(_BYTE *)(a1 + 104) )
          goto LABEL_13;
        LOBYTE(a2) = *(_BYTE *)(a1 + 105);
        goto LABEL_12;
      }
      if ( v6 == off_18075DA38 || v6 == off_18075DA40 )
      {
        v7 = *(_QWORD **)(a1 + 80);
        a2 = v6 == off_18075DA40;
        *(_BYTE *)(a1 + 105) = v6 == off_18075DA40;
        if ( !*v7 && (**(_QWORD **)(a1 + 88) || !**(_QWORD **)(a1 + 96)) )
        {
          *(_BYTE *)(a1 + 104) = 1;
          goto LABEL_13;
        }
        goto LABEL_12;
      }
      v8 = DirectUI::TouchButton::Click;
      if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v8) && v4 == *(_QWORD *)(a1 + 48) )
      {
        if ( (int)sub_1804B0334(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 8), 1, (DirectUI::Element **)&v8) >= 0
          && (int)sub_1804B0914((__int64)v8, 0LL) < 0 )
        {
          sub_1804B049C((__int64)v8);
        }
        goto LABEL_13;
      }
    }
  }
}
