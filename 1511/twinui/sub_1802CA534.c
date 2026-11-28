/*
 * XREFs of sub_1802CA534 @ 0x1802CA534
 * Callers:
 *     sub_1802C9E80 @ 0x1802C9E80 (sub_1802C9E80.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802C9C98 @ 0x1802C9C98 (sub_1802C9C98.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

char __fastcall sub_1802CA534(__int64 a1, int *a2)
{
  DirectUI::Element *v3; // rcx
  char v5; // di
  struct DirectUI::Element *TopLevel; // rax
  int v7; // eax
  int v8; // r14d
  char v9; // si
  DirectUI::Element *v11; // rcx
  int v12; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-48h] BYREF
  void *v14; // [rsp+30h] [rbp-40h]
  char v15; // [rsp+38h] [rbp-38h]
  int v16; // [rsp+48h] [rbp-28h]
  char v17; // [rsp+4Ch] [rbp-24h]
  char v18; // [rsp+4Dh] [rbp-23h]
  _QWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF

  v19[0] = 0LL;
  v3 = *(DirectUI::Element **)(a1 + 40);
  v19[1] = 0LL;
  v5 = 0;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  if ( (int)sub_180548668(TopLevel, v19) < 0 )
    return v5;
  v12 = 0;
  v7 = sub_1802C9C98(a1, a2, &v12);
  v8 = v12;
  if ( v7 )
  {
    v9 = 0;
    if ( v7 == 2 )
    {
      v5 = 0;
      if ( !*(_BYTE *)(a1 + 50) )
        return v5;
LABEL_12:
      v11 = *(DirectUI::Element **)(a1 + 40);
      *(_BYTE *)(a1 + 125) = 0;
      v14 = off_18075D5A8;
      v16 = v8;
      v17 = v9;
      v18 = v5;
      DirectUI::Element::FireEvent(v11, (struct DirectUI::Event *)v13, 1, 0);
      if ( v15 )
      {
        *(_DWORD *)(a1 + 104) = v8;
        *(_BYTE *)(a1 + 108) = v9;
        *(_BYTE *)(a1 + 50) = v5;
      }
      return v5;
    }
  }
  else
  {
    v9 = 1;
  }
  v5 = 1;
  if ( *(_BYTE *)(a1 + 108) == v9 && (int)abs32(v12 - *(_DWORD *)(a1 + 104)) <= 5 )
    return *(_BYTE *)(a1 + 50);
  if ( !*(_BYTE *)(a1 + 125) || !*(_BYTE *)(a1 + 50) )
    goto LABEL_12;
  return v5;
}
