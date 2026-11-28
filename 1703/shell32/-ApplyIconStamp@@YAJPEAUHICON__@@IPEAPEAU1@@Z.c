/*
 * XREFs of ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x180038E4C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800358C0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x1801FAB04 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 *     SHELL32_StampIconForFile @ 0x180260C90 (SHELL32_StampIconForFile.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800C26EC (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     SHStampIcon @ 0x18022F0D0 (SHStampIcon.c)
 */

__int64 __fastcall ApplyIconStamp(HICON a1, unsigned __int16 a2, HICON *a3)
{
  int PolicyInt; // eax
  int v7; // r9d
  __int16 *v8; // rdx
  HICON v9; // r8
  HICON v10; // rcx
  unsigned int v11; // ebx
  int v13; // eax
  SHSTOCKICONID siid[2]; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+28h] [rbp-38h] BYREF
  HICON v16; // [rsp+30h] [rbp-30h] BYREF
  __int16 v17; // [rsp+38h] [rbp-28h] BYREF
  int v18; // [rsp+3Ch] [rbp-24h]
  __int16 v19; // [rsp+40h] [rbp-20h]
  int v20; // [rsp+44h] [rbp-1Ch]
  __int16 v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+4Ch] [rbp-14h]
  __int16 v23; // [rsp+50h] [rbp-10h]
  int v24; // [rsp+54h] [rbp-Ch]
  __int64 v25; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v18 = 77;
  *a3 = 0LL;
  v20 = 178;
  v22 = 180;
  v24 = 179;
  v17 = 32;
  v19 = 256;
  v23 = 512;
  v21 = 1024;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v15);
  v7 = v15;
  v8 = &v17;
  v16 = 0LL;
  v9 = 0LL;
  if ( PolicyInt < 0 )
    v7 = 0;
  v15 = v7;
  while ( 1 )
  {
    *(_QWORD *)siid = *(_QWORD *)v8;
    if ( ((unsigned __int16)*(_QWORD *)v8 != 1024 || v7 == 1) && ((unsigned __int16)*(_QWORD *)v8 & a2) != 0 )
      break;
    v8 += 4;
    if ( v8 == (__int16 *)&v25 )
      goto LABEL_7;
  }
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
    &v16,
    0LL,
    0LL);
  v13 = SHStampIcon(a1, siid[1]);
  v11 = v13;
  if ( v13 >= 0 )
  {
    v9 = v16;
LABEL_7:
    v10 = 0LL;
    *a3 = v9;
    v16 = 0LL;
    v11 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xAEF,
    (unsigned int)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v13,
    siid[0]);
  v10 = v16;
LABEL_8:
  if ( v10 )
    DestroyIcon(v10);
  return v11;
}
