/*
 * XREFs of sub_1805BCCB0 @ 0x1805BCCB0
 * Callers:
 *     sub_1802EE02C @ 0x1802EE02C (sub_1802EE02C.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1802F07D4 @ 0x1802F07D4 (sub_1802F07D4.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1802F7F28 @ 0x1802F7F28 (sub_1802F7F28.c)
 *     sub_1802FCD10 @ 0x1802FCD10 (sub_1802FCD10.c)
 *     sub_1802FF030 @ 0x1802FF030 (sub_1802FF030.c)
 *     sub_1802FF3D0 @ 0x1802FF3D0 (sub_1802FF3D0.c)
 *     sub_1802FF478 @ 0x1802FF478 (sub_1802FF478.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_180315904 @ 0x180315904 (sub_180315904.c)
 *     sub_18032EDD0 @ 0x18032EDD0 (sub_18032EDD0.c)
 *     sub_1803313DC @ 0x1803313DC (sub_1803313DC.c)
 *     sub_18035026C @ 0x18035026C (sub_18035026C.c)
 *     sub_1803502C0 @ 0x1803502C0 (sub_1803502C0.c)
 *     sub_180350494 @ 0x180350494 (sub_180350494.c)
 *     sub_180350554 @ 0x180350554 (sub_180350554.c)
 *     sub_18037F390 @ 0x18037F390 (sub_18037F390.c)
 *     sub_18037FF18 @ 0x18037FF18 (sub_18037FF18.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_1803802E4 @ 0x1803802E4 (sub_1803802E4.c)
 *     sub_1805A0160 @ 0x1805A0160 (sub_1805A0160.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 *     sub_1805AEE30 @ 0x1805AEE30 (sub_1805AEE30.c)
 *     sub_1805AFB10 @ 0x1805AFB10 (sub_1805AFB10.c)
 *     sub_1805B2A18 @ 0x1805B2A18 (sub_1805B2A18.c)
 *     sub_1805B90EC @ 0x1805B90EC (sub_1805B90EC.c)
 *     sub_1805C3740 @ 0x1805C3740 (sub_1805C3740.c)
 *     sub_1805C44C0 @ 0x1805C44C0 (sub_1805C44C0.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_1805BCCB0(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = sub_180133374((__int64)a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 16LL * v5);
    if ( *v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *v8 == 1 && v8[1] == *a3 )
      return v6 + 16LL * v5;
    v5 = (v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 16LL * v5;
}
