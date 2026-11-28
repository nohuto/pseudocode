/*
 * XREFs of sub_1802E1498 @ 0x1802E1498
 * Callers:
 *     sub_1802E0F6C @ 0x1802E0F6C (sub_1802E0F6C.c)
 * Callees:
 *     sub_18004DA48 @ 0x18004DA48 (sub_18004DA48.c)
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802E1794 @ 0x1802E1794 (sub_1802E1794.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551004 @ 0x180551004 (sub_180551004.c)
 *     sub_180551520 @ 0x180551520 (sub_180551520.c)
 *     sub_180551658 @ 0x180551658 (sub_180551658.c)
 *     sub_1805516BC @ 0x1805516BC (sub_1805516BC.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 *     sub_180551754 @ 0x180551754 (sub_180551754.c)
 *     sub_180551978 @ 0x180551978 (sub_180551978.c)
 */

char __fastcall sub_1802E1498(__int64 *a1, int a2, bool a3)
{
  bool v4; // di
  bool v5; // bl
  int v6; // edx
  int v7; // edx
  int v8; // eax
  char v9; // cl
  __int64 v10; // rdx
  int v11; // eax
  char v12; // cl
  int v13; // eax
  char v14; // cl
  __int64 v15; // rax
  GUID fmtid; // [rsp+20h] [rbp-40h] BYREF
  int v18; // [rsp+30h] [rbp-30h]
  _DWORD v19[4]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-10h] BYREF
  int v21; // [rsp+90h] [rbp+30h] BYREF

  v4 = 0;
  v5 = !a3;
  if ( a2 == 38 )
    return 1;
  if ( a2 > 14 )
  {
    if ( a2 != 16 )
    {
      if ( a2 <= 18 )
        goto LABEL_36;
      if ( a2 <= 20 )
      {
        v4 = (unsigned __int8)sub_1800C8AB4() == 0;
        goto LABEL_55;
      }
      if ( a2 <= 22 )
      {
LABEL_36:
        v4 = !a3;
        goto LABEL_55;
      }
      if ( a2 > 24 )
      {
        if ( a2 == 25 )
        {
          if ( a3 )
            return 1;
          v4 = 0;
          goto LABEL_55;
        }
        goto LABEL_36;
      }
LABEL_34:
      v4 = a3;
      goto LABEL_55;
    }
    if ( a3 )
    {
      sub_180550F30(v19, a1);
      if ( (unsigned __int8)sub_180551730(v19) )
      {
        LOBYTE(v21) = 0;
        if ( v19[0] < 0 )
          goto LABEL_52;
        v18 = 11;
        fmtid = stru_1805F60B0.fmtid;
        v11 = sub_18004DA48(v20, (__int128 *)&fmtid, (bool *)&v21);
        v12 = v21;
        if ( v11 < 0 )
          v12 = 0;
        if ( !v12 )
          goto LABEL_52;
      }
      if ( (unsigned __int8)sub_180551754(v19) )
        goto LABEL_52;
      LOBYTE(v21) = 0;
      if ( v19[0] >= 0 )
      {
        v18 = 11;
        fmtid = stru_1805F60B0.fmtid;
        v13 = sub_18004DA48(v20, (__int128 *)&fmtid, (bool *)&v21);
        v14 = v21;
        if ( v13 < 0 )
          v14 = 0;
        if ( v14 && (unsigned __int8)sub_180551658(v19) )
          goto LABEL_52;
      }
      if ( (unsigned __int8)sub_180551978(v19) )
        goto LABEL_52;
      v10 = 0LL;
      goto LABEL_51;
    }
LABEL_54:
    v4 = 1;
    goto LABEL_55;
  }
  if ( a2 == 14 )
  {
    v4 = !a3;
    if ( a3 )
    {
      sub_180550F30(v19, a1);
      v4 = (unsigned __int8)sub_1805516BC(v19) && (unsigned __int8)sub_180551658(v19)
        || !(unsigned __int8)sub_180551754(v19) && (unsigned __int8)sub_180551520(v19, 1LL);
      sub_1802D2AA0((__int64)v19);
    }
    return v4;
  }
  if ( !a2 )
    goto LABEL_54;
  v6 = a2 - 1;
  if ( !v6 )
    goto LABEL_34;
  v7 = v6 - 11;
  if ( !v7 )
  {
    if ( !a3 )
      goto LABEL_55;
    sub_180550F30(v19, a1);
    if ( !(unsigned __int8)sub_1802E1794() )
      goto LABEL_52;
    LOBYTE(v21) = 0;
    if ( v19[0] >= 0 )
    {
      v18 = 11;
      fmtid = stru_1805F60B0.fmtid;
      v8 = sub_18004DA48(v20, (__int128 *)&fmtid, (bool *)&v21);
      v9 = v21;
      if ( v8 < 0 )
        v9 = 0;
      if ( v9 && (unsigned __int8)sub_180551658(v19) )
      {
LABEL_52:
        v4 = 1;
        goto LABEL_53;
      }
    }
    v10 = 3LL;
LABEL_51:
    v4 = 0;
    if ( !(unsigned __int8)sub_180551520(v19, v10) )
      goto LABEL_53;
    goto LABEL_52;
  }
  if ( v7 != 1 )
    goto LABEL_36;
  if ( a3 )
  {
    sub_180550F30(v19, a1);
    v4 = (unsigned __int8)sub_180551004(v19) == 0;
LABEL_53:
    sub_1802D2AA0((__int64)v19);
  }
LABEL_55:
  if ( v5 && !v4 )
  {
    v15 = *a1;
    v21 = 0;
    (*(void (__fastcall **)(__int64 *, __int64, int *))(v15 + 48))(a1, 541065216LL, &v21);
    if ( (v21 & 0x20000000) != 0 && (v21 & 0x400000) == 0 )
      return 1;
  }
  return v4;
}
