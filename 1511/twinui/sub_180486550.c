/*
 * XREFs of sub_180486550 @ 0x180486550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804345CC @ 0x1804345CC (sub_1804345CC.c)
 *     sub_18047913C @ 0x18047913C (sub_18047913C.c)
 *     sub_18047D39C @ 0x18047D39C (sub_18047D39C.c)
 *     sub_18047D51C @ 0x18047D51C (sub_18047D51C.c)
 *     sub_18047D660 @ 0x18047D660 (sub_18047D660.c)
 *     sub_18047D934 @ 0x18047D934 (sub_18047D934.c)
 *     sub_18047D9F4 @ 0x18047D9F4 (sub_18047D9F4.c)
 *     sub_18047DD6C @ 0x18047DD6C (sub_18047DD6C.c)
 *     sub_18047DE38 @ 0x18047DE38 (sub_18047DE38.c)
 *     sub_180484A78 @ 0x180484A78 (sub_180484A78.c)
 *     sub_180484C9C @ 0x180484C9C (sub_180484C9C.c)
 *     sub_18048B4D8 @ 0x18048B4D8 (sub_18048B4D8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180486550(__int64 a1)
{
  SIZE_T v2; // rcx
  unsigned int v3; // r9d
  char v4; // al
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _QWORD *v9; // r12
  int v10; // ebx
  __int64 v11; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // rsi
  PCWSTR v16; // rax
  __int64 v17; // rsi
  PCWSTR v18; // rax
  HSTRING v19; // rdi
  __int64 v20; // rsi
  PCWSTR v21; // rax
  __int64 v23; // [rsp+28h] [rbp-39h]
  void *ppv; // [rsp+38h] [rbp-29h] BYREF
  _WORD *v25; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-19h]
  __int64 v27; // [rsp+50h] [rbp-11h]
  __int64 v28[2]; // [rsp+58h] [rbp-9h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v29; // [rsp+68h] [rbp+7h] BYREF

  v28[1] = -2LL;
  SHGetSetSettings(&v29, 2u, 0);
  *(_BYTE *)(a1 + 386) = (unsigned __int8)(*(_BYTE *)&v29 & 2) >> 1;
  *(_BYTE *)(a1 + 1480) = sub_18047DE38(v2);
  if ( (int)sub_180128CF0(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\TWinUI\\FilePicker",
              (const WCHAR *)L"LaunchCFD",
              v3,
              &ppv) < 0
    || (v4 = 1, (_DWORD)ppv != 1) )
  {
    v4 = 0;
  }
  *(_BYTE *)(a1 + 1424) = v4;
  v5 = 0;
  if ( !sub_18047DD6C(a1 - 40) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 40) + 216LL))(a1 - 40);
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  v6 = **(_DWORD **)(a1 + 376);
  if ( !v6 )
  {
    v8 = sub_18047D934(a1 - 40);
    goto LABEL_41;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v5 = sub_18047D9F4(a1 - 40);
    if ( v5 < 0 )
      return (unsigned int)v5;
    if ( *(_BYTE *)(a1 + 1424) == 1 )
    {
      v28[0] = 0LL;
      v9 = (_QWORD *)(a1 + 1392);
      v10 = sub_18047913C((_QWORD *)(a1 + 1392), v28);
      if ( v10 >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 376);
        if ( *(_QWORD *)(v11 + 80) )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28[0] + 216LL))(v28[0], *(_QWORD *)(v11 + 80));
        }
        else if ( !WindowsIsStringEmpty(*(HSTRING *)(v11 + 168)) )
        {
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          sub_1800C57DC((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 168LL), 0LL);
          v14 = -1LL;
          do
            ++v14;
          while ( StringRawBuffer[v14] );
          v10 = sub_1800B2050((__int64)&v25, v13, StringRawBuffer, v14, v23, &v25);
          if ( v10 >= 0 )
          {
            v15 = *v9;
            v16 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 168LL), 0LL);
            v10 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v15 + 120LL))(v15, v16);
          }
          sub_1800C57DC((__int64)&v25);
        }
        sub_18047D51C(a1 - 40);
        if ( v10 >= 0 )
        {
          ppv = 0LL;
          sub_180008184((__int64 *)&ppv);
          if ( PSGetPropertyDescriptionListFromString(L"prop:System.Security.EncryptionOwners", &stru_180622248, &ppv) >= 0 )
            (*(void (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v28[0] + 232LL))(v28[0], ppv, 0LL);
          sub_180008184((__int64 *)&ppv);
        }
      }
      if ( WindowsIsStringEmpty(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 144LL)) )
      {
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        sub_1800C57DC((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        v5 = sub_180484A78(a1 - 40, &v25);
        if ( v5 >= 0 )
        {
          if ( v25 )
          {
            sub_1800C5BEC(&v25);
            if ( v26 > 1 && *v25 == 46 && v25[1] )
              v5 = (*(__int64 (__fastcall **)(_QWORD, _WORD *))(*(_QWORD *)*v9 + 176LL))(*v9, v25 + 1);
          }
        }
        sub_1800C57DC((__int64)&v25);
      }
      else
      {
        v17 = *v9;
        v18 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 144LL), 0LL);
        v5 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v17 + 176LL))(v17, v18);
      }
      sub_180008184(v28);
    }
    goto LABEL_42;
  }
  if ( v7 != 2 )
    return (unsigned int)-2147418113;
  if ( *(_QWORD *)(a1 + 1392) )
    v5 = sub_18047D660(a1 - 40);
  if ( v5 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 1464));
    v5 = sub_18048B4D8(a1 + 1464);
    if ( v5 >= 0 )
    {
      v8 = IUnknown_SetSite(*(IUnknown **)(a1 + 1464), (IUnknown *)(a1 - 40));
LABEL_41:
      v5 = v8;
LABEL_42:
      if ( v5 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 1424) && *(_QWORD *)(a1 + 1392) )
        {
          v5 = sub_180484C9C(a1 - 40);
          if ( v5 < 0 )
            return (unsigned int)v5;
          v19 = *(HSTRING *)(*(_QWORD *)(a1 + 376) + 160LL);
          if ( !WindowsIsStringEmpty(v19) )
          {
            v20 = *(_QWORD *)(a1 + 1392);
            v21 = WindowsGetStringRawBuffer(v19, 0LL);
            v5 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v20 + 144LL))(v20, v21);
          }
        }
        if ( v5 >= 0 && (unsigned __int8)sub_1804345CC() )
          return (unsigned int)sub_18047D39C(a1 - 40);
      }
    }
  }
  return (unsigned int)v5;
}
