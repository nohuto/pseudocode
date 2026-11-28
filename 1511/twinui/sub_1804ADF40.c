/*
 * XREFs of sub_1804ADF40 @ 0x1804ADF40
 * Callers:
 *     sub_1804ADA30 @ 0x1804ADA30 (sub_1804ADA30.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1804AE0A0 @ 0x1804AE0A0 (sub_1804AE0A0.c)
 *     sub_1804AE104 @ 0x1804AE104 (sub_1804AE104.c)
 *     sub_1804AE1BC @ 0x1804AE1BC (sub_1804AE1BC.c)
 *     sub_1804B0334 @ 0x1804B0334 (sub_1804B0334.c)
 *     sub_1804B049C @ 0x1804B049C (sub_1804B049C.c)
 *     sub_1804B0914 @ 0x1804B0914 (sub_1804B0914.c)
 */

void __fastcall sub_1804ADF40(_QWORD *a1, __int64 a2)
{
  const EVENT_DESCRIPTOR *v3; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == a1[11] )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065BEC0);
    if ( (int)sub_1804B0334(a1[8], a1[7], 0LL, &v4) >= 0 && (int)sub_1804B0914(v4, 0LL) < 0 )
      sub_1804B049C(v4);
    if ( (qword_18075F640 & 8) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&unk_18065A340;
LABEL_24:
      sub_1800E4BC4(RegHandle, v3);
    }
  }
  else if ( a2 == a1[12] )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180658F00);
    _InterlockedOr64(&qword_180762108, 0x10000uLL);
    sub_1804AE0A0(a1);
    if ( (qword_18075F640 & 8) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&unk_18065BB50;
      goto LABEL_24;
    }
  }
  else if ( a2 == a1[13] )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180658F10);
    _InterlockedOr64(&qword_180762108, 0x40000uLL);
    sub_1804AE1BC(a1);
    if ( (qword_18075F640 & 8) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&unk_18065A9C0;
      goto LABEL_24;
    }
  }
  else if ( a2 == a1[14] )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180659EF0);
    sub_1804AE104(a1);
    if ( (qword_18075F640 & 8) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&unk_18065B7E0;
      goto LABEL_24;
    }
  }
}
