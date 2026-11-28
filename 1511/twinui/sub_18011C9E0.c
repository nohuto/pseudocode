/*
 * XREFs of sub_18011C9E0 @ 0x18011C9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18011C62C @ 0x18011C62C (sub_18011C62C.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AF4E4 @ 0x1802AF4E4 (sub_1802AF4E4.c)
 *     sub_1802AF67C @ 0x1802AF67C (sub_1802AF67C.c)
 *     sub_1802AF730 @ 0x1802AF730 (sub_1802AF730.c)
 *     sub_1802AF83C @ 0x1802AF83C (sub_1802AF83C.c)
 *     sub_1802AF8E0 @ 0x1802AF8E0 (sub_1802AF8E0.c)
 *     sub_1802AF998 @ 0x1802AF998 (sub_1802AF998.c)
 *     sub_1802AFBD0 @ 0x1802AFBD0 (sub_1802AFBD0.c)
 *     sub_1802AFC8C @ 0x1802AFC8C (sub_1802AFC8C.c)
 *     sub_1802AFD10 @ 0x1802AFD10 (sub_1802AFD10.c)
 *     sub_1802AFE5C @ 0x1802AFE5C (sub_1802AFE5C.c)
 *     sub_1802AFEBC @ 0x1802AFEBC (sub_1802AFEBC.c)
 *     sub_1802B0078 @ 0x1802B0078 (sub_1802B0078.c)
 *     sub_1802B01B8 @ 0x1802B01B8 (sub_1802B01B8.c)
 *     sub_1802B03D8 @ 0x1802B03D8 (sub_1802B03D8.c)
 *     sub_1802B05E4 @ 0x1802B05E4 (sub_1802B05E4.c)
 *     sub_1802B06D4 @ 0x1802B06D4 (sub_1802B06D4.c)
 *     sub_1802B0798 @ 0x1802B0798 (sub_1802B0798.c)
 *     sub_180579ED4 @ 0x180579ED4 (sub_180579ED4.c)
 */

__int64 __fastcall sub_18011C9E0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // r12d
  unsigned int v8; // r14d
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v13; // rdi
  unsigned int v14; // eax
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // esi
  OLECHAR *v19; // rcx
  int v20; // esi
  int v21; // esi
  int v22; // esi
  int v23; // esi
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  char v25[32]; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v26; // [rsp+58h] [rbp-18h]
  __int64 v27; // [rsp+60h] [rbp-10h]

  v4 = 0;
  v8 = 0;
  if ( (unsigned int)dword_18075A110 > 5 && sub_18010E4F4((__int64)&dword_18075A110, 0x400000000000LL) )
  {
    LODWORD(v24) = a3;
    v26 = &v24;
    v27 = 4LL;
    sub_1800AEDB0(a1, byte_180648B4F, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v25);
  }
  if ( a3 > 50 )
  {
    v20 = a3 - 67;
    if ( !v20 )
      return (unsigned int)sub_1802AF4E4(a1 - 80);
    v21 = v20 - 1;
    if ( !v21 )
      return (unsigned int)sub_1802AFBD0(a1 - 80);
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
          return v8;
        return (unsigned int)sub_1802AF8E0(a1 - 80);
      }
      else
      {
        return (unsigned int)sub_1802AFEBC(a1 - 80);
      }
    }
    return (unsigned int)sub_1802AF730(a1 - 80);
  }
  if ( a3 >= 49 )
    return (unsigned int)sub_1802B0078(a1 - 80, (unsigned int)a3);
  if ( a3 > 20 )
  {
    if ( a3 > 34 )
    {
      switch ( a3 )
      {
        case '#':
          v19 = (OLECHAR *)L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
          break;
        case '$':
          v19 = (OLECHAR *)L"StartMode=Proactive&QuerySource=TextPTPTap";
          break;
        case '%':
          if ( !(unsigned __int8)sub_1802B03D8() )
            return (unsigned int)sub_1802AF730(a1 - 80);
          v19 = (OLECHAR *)L"StartMode=InkNotes&QuerySource=InkNotesOrListening";
          break;
        case '&':
          return (unsigned int)sub_1802AF730(a1 - 80);
        default:
          if ( (unsigned int)(a3 - 39) > 3 )
            return v8;
          return (unsigned int)sub_1802B01B8(a1 - 80, (unsigned int)a3);
      }
      return (unsigned int)sub_180579ED4(v19);
    }
    if ( a3 == 34 )
    {
LABEL_63:
      v19 = (OLECHAR *)L"StartMode=Proactive&QuerySource=TextShortcutKey";
      return (unsigned int)sub_180579ED4(v19);
    }
    v15 = a3 - 21;
    if ( v15 )
    {
      v16 = v15 - 9;
      if ( !v16 )
        return (unsigned int)sub_1802AF998(a1 - 80);
      v17 = v16 - 1;
      if ( !v17 || (v18 = v17 - 1) == 0 )
        return (unsigned int)sub_1802B06D4(a1 - 80);
      if ( v18 != 1 )
        return v8;
      goto LABEL_63;
    }
    v10 = 8LL;
    return (unsigned int)sub_1802AF83C(a1 - 80, v10);
  }
  if ( a3 == 20 )
    goto LABEL_22;
  if ( a3 > 12 )
  {
    if ( a3 != 13 )
    {
      if ( a3 <= 15 )
        return (unsigned int)sub_1802AFC8C(a1 - 80, (unsigned int)a3);
      if ( a3 == 16 )
      {
        sub_1802B05E4(a1 - 80);
        return v8;
      }
      if ( a3 <= 18 )
        goto LABEL_45;
LABEL_42:
      if ( (unsigned int)sub_18013CE34(a1) )
        return 1;
      return (unsigned int)sub_1802AF67C(a1 - 80, 1LL);
    }
LABEL_22:
    v10 = 3LL;
    return (unsigned int)sub_1802AF83C(a1 - 80, v10);
  }
  if ( a3 == 12 )
    goto LABEL_42;
  if ( a3 < 0 )
    return v8;
  if ( a3 <= 1 )
  {
    LOBYTE(v4) = a4 == 0;
    if ( a3 == 1 )
      v4 = 2;
    sub_18011C62C(a1 - 80, v4);
    return v8;
  }
  switch ( a3 )
  {
    case 2:
      sub_1802AFE5C(a1 - 80);
      return v8;
    case 5:
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659820);
      v11 = 1LL;
      return (unsigned int)sub_1802AFD10(a1 - 80, v11);
    case 6:
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659820);
      v11 = 2LL;
      return (unsigned int)sub_1802AFD10(a1 - 80, v11);
  }
  if ( a3 <= 6 )
    return v8;
  if ( a3 > 8 )
  {
    if ( a3 == 11 )
      sub_1802B0798(a1 - 80);
    return v8;
  }
LABEL_45:
  v13 = *(_QWORD *)(a1 + 72);
  v24 = 0LL;
  sub_1800CA7D0(&v24);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v24);
  if ( (v8 & 0x80000000) == 0 && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 328LL))(v24, 2LL) )
  {
    if ( a3 == 7 || a3 == 17 )
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
              *(_QWORD *)(a1 + 96),
              v24,
              2LL);
    else
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 96) + 32LL))(
              *(_QWORD *)(a1 + 96),
              v24,
              2LL);
    v8 = v14;
  }
  sub_1800CA7D0(&v24);
  return v8;
}
