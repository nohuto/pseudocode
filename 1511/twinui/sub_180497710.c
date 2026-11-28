/*
 * XREFs of sub_180497710 @ 0x180497710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180495428 @ 0x180495428 (sub_180495428.c)
 *     sub_1804958B8 @ 0x1804958B8 (sub_1804958B8.c)
 *     sub_180495964 @ 0x180495964 (sub_180495964.c)
 *     sub_180495A30 @ 0x180495A30 (sub_180495A30.c)
 *     sub_180495A70 @ 0x180495A70 (sub_180495A70.c)
 *     sub_180496848 @ 0x180496848 (sub_180496848.c)
 *     sub_1804974B4 @ 0x1804974B4 (sub_1804974B4.c)
 *     sub_180498428 @ 0x180498428 (sub_180498428.c)
 *     sub_180579ED4 @ 0x180579ED4 (sub_180579ED4.c)
 *     sub_18059BC78 @ 0x18059BC78 (sub_18059BC78.c)
 *     sub_18059BD28 @ 0x18059BD28 (sub_18059BD28.c)
 *     sub_18059C554 @ 0x18059C554 (sub_18059C554.c)
 *     sub_18059C5AC @ 0x18059C5AC (sub_18059C5AC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180497710(__int64 a1, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  char v11; // [rsp+38h] [rbp-D0h] BYREF
  char v12; // [rsp+39h] [rbp-CFh] BYREF
  _BYTE v13[2]; // [rsp+3Ah] [rbp-CEh] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  const WCHAR *v15[3]; // [rsp+40h] [rbp-C8h] BYREF
  const WCHAR *v16[3]; // [rsp+58h] [rbp-B0h] BYREF
  const WCHAR *v17[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v18[40]; // [rsp+98h] [rbp-70h] BYREF
  _UNKNOWN *retaddr; // [rsp+1F0h] [rbp+E8h]

  v17[3] = (const WCHAR *)-2LL;
  sub_180495A30(v18, a2);
  memset(v17, 0, 24);
  v14 = 0;
  v13[0] = 0;
  v2 = sub_1804974B4(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\LongPressBelowLock",
         0,
         1,
         v13,
         &v14,
         (__int64 *)v17);
  v3 = v2;
  if ( v2 >= 0 )
  {
    sub_180495A70((__int64)v18, (__int64)v13, (__int64)&v14, v17);
    if ( v13[0] )
    {
LABEL_27:
      sub_18010D850((__int64)v18, 0);
      v3 = 0;
      goto LABEL_28;
    }
    v12 = 0;
    memset(v15, 0, sizeof(v15));
    v4 = sub_18059C5AC(
           (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
           (unsigned int)L"CustomProtocol",
           (unsigned int)&pszDefault,
           (unsigned int)v15,
           (__int64)&v12);
    v3 = v4;
    if ( v4 < 0 )
    {
      sub_1800E45D0((int)retaddr, 364, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v4);
      v5 = v3;
      v6 = 663;
LABEL_24:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
      goto LABEL_25;
    }
    sub_180495964((__int64)v18, (__int64)&v12, v15);
    if ( v12 )
    {
      v11 = 0;
      memset(v16, 0, sizeof(v16));
      v7 = sub_18059C554(v16, &v11);
      v3 = v7;
      if ( v7 < 0 )
      {
        v8 = 670;
LABEL_14:
        sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v7);
        sub_1800C57DC((__int64)v16);
LABEL_25:
        sub_1800C57DC((__int64)v15);
        goto LABEL_28;
      }
      sub_1804958B8((__int64)v18, (__int64)&v11, v16);
      if ( v11 )
      {
        v7 = sub_18059BC78(v15, v16);
        v3 = v7;
        if ( v7 < 0 )
        {
          v8 = 674;
          goto LABEL_14;
        }
      }
      else
      {
        v7 = sub_18059BD28(v15);
        v3 = v7;
        if ( v7 < 0 )
        {
          v8 = 678;
          goto LABEL_14;
        }
      }
      sub_1800C57DC((__int64)v16);
      goto LABEL_26;
    }
    v9 = sub_180498428(&v11);
    v3 = v9;
    if ( v9 < 0 )
    {
      v6 = 684;
LABEL_23:
      v5 = v9;
      goto LABEL_24;
    }
    sub_180495428((__int64)v18);
    if ( v11 )
    {
      v9 = sub_180579ED4((OLECHAR *)L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceActivationWithPenLongPress");
      v3 = v9;
      if ( v9 < 0 )
      {
        v6 = 689;
        goto LABEL_23;
      }
    }
    else
    {
      v9 = sub_180579ED4((OLECHAR *)L"StartMode=InkNotes&QuerySource=InkNotesOrListening");
      v3 = v9;
      if ( v9 < 0 )
      {
        v6 = 694;
        goto LABEL_23;
      }
    }
LABEL_26:
    sub_1800C57DC((__int64)v15);
    goto LABEL_27;
  }
  sub_1800E45D0((int)retaddr, 653, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v2);
LABEL_28:
  sub_1800C57DC((__int64)v17);
  sub_180496848(v18);
  return v3;
}
