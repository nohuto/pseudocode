/*
 * XREFs of sub_1805A41C0 @ 0x1805A41C0
 * Callers:
 *     sub_1803230D0 @ 0x1803230D0 (sub_1803230D0.c)
 *     sub_1803A15C0 @ 0x1803A15C0 (sub_1803A15C0.c)
 *     sub_1803AF0C0 @ 0x1803AF0C0 (sub_1803AF0C0.c)
 *     sub_1803BC750 @ 0x1803BC750 (sub_1803BC750.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 *     sub_1805486FC @ 0x1805486FC (sub_1805486FC.c)
 *     sub_1805A44B4 @ 0x1805A44B4 (sub_1805A44B4.c)
 */

__int64 __fastcall sub_1805A41C0(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // al
  char v6; // dl
  bool v7; // cl
  bool v8; // al
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // eax
  char v12; // al
  POINT pt; // [rsp+20h] [rbp-28h] BYREF
  RECT rc; // [rsp+28h] [rbp-20h] BYREF

  if ( !*(_BYTE *)(a1 + 25) )
    return 0LL;
  if ( *(_DWORD *)(a3 + 16) )
  {
    if ( *(_DWORD *)(a3 + 16) != 3 )
      return 0LL;
    if ( (*(_BYTE *)(a1 + 36) & 1) == 0 )
      return 0LL;
    v11 = *(_DWORD *)(a3 + 20);
    if ( !v11 || v11 > 2 && v11 != 5 )
      return 0LL;
    v12 = v11 == 1;
    if ( *(_BYTE *)(a1 + 24) == v12 )
      return 0LL;
    *(_BYTE *)(a1 + 24) = v12;
    DwmShowContact(*(unsigned int *)(a3 + 40), 0LL);
    LOBYTE(a2) = *(_BYTE *)(a1 + 24);
    goto LABEL_35;
  }
  v5 = *(_BYTE *)(a3 + 40);
  if ( v5 == 1 && (*(_BYTE *)(a1 + 36) & 2) != 0 )
    v6 = *(_BYTE *)(a3 + 40);
  else
    v6 = 0;
  v7 = v5 == 2 && (*(_BYTE *)(a1 + 36) & 4) != 0;
  v8 = v5 == 3 && (*(_BYTE *)(a1 + 36) & 8) != 0;
  if ( !v6 && !v7 && !v8 )
    return 0LL;
  v9 = *(_DWORD *)(a3 + 20);
  if ( !v9 )
    return 0LL;
  if ( v9 > 2 )
  {
    if ( v9 != 3 )
    {
      if ( v9 != 7 )
        return 0LL;
      goto LABEL_22;
    }
    if ( (int)sub_180548668(*(DirectUI::Element **)(a1 + 16), (__int64)&rc) < 0 )
      return 0LL;
    if ( (int)sub_1805486FC(*(DirectUI::Element **)a3, (_DWORD *)(a3 + 32), (__int64)&pt) < 0 )
      return 0LL;
    LOBYTE(a2) = PtInRect(&rc, pt);
    if ( (_BYTE)a2 == *(_BYTE *)(a1 + 24) )
      return 0LL;
    *(_BYTE *)(a1 + 24) = a2;
LABEL_35:
    v10 = *(_QWORD *)(a3 + 32);
    goto LABEL_36;
  }
LABEL_22:
  LOBYTE(a2) = v9 == 1;
  if ( *(_BYTE *)(a1 + 24) != (v9 == 1) )
  {
    *(_BYTE *)(a1 + 24) = a2;
    v10 = *(_QWORD *)(a3 + 32);
LABEL_36:
    sub_1805A44B4(a1, a2, v10);
  }
  return 0LL;
}
