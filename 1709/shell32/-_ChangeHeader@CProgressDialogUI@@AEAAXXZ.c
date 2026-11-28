/*
 * XREFs of ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18035B0A8
 * Callers:
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18035C524 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18035CB5C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18035DDC0 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18035E140 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18035E62C (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x18035ED38 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180019248 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801E7A0C (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

void __fastcall CProgressDialogUI::_ChangeHeader(CProgressDialogUI *this, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  int v4; // r14d
  int v6; // r13d
  int v7; // r15d
  UINT v8; // esi
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // rcx
  UINT v12; // ecx
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  void *v19; // [rsp+28h] [rbp-E0h]
  LPCWSTR lpString[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v21[104]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR String[104]; // [rsp+118h] [rbp+10h] BYREF
  WCHAR pszBuf[56]; // [rsp+1E8h] [rbp+E0h] BYREF
  WCHAR Buffer[104]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR v25[104]; // [rsp+328h] [rbp+220h] BYREF

  v3 = *((_QWORD *)this + 31);
  v4 = 0;
  v6 = *(_DWORD *)(v3 + 168);
  v7 = *(_DWORD *)(v3 + 172);
  if ( (v6 & 2) != 0 )
  {
    v8 = 32905;
    v4 = 1;
    v9 = *((unsigned int *)&unk_1805850E0 + 4 * v7 + 1);
  }
  else
  {
    v8 = 32906;
    v9 = *((unsigned int *)&unk_1805850E0 + 4 * v7);
  }
  v10 = TResourceStringAllocCopyEx<unsigned short *>(
          g_hinst,
          v9,
          a3,
          (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
          v19,
          (char *)lpString);
  if ( v10 >= 0 )
  {
    memset_0(Buffer, 0, 0xC8uLL);
    _FormatMessageFromId(v8, Buffer, 0x64u, lpString[0]);
    if ( v4 || *((_DWORD *)this + 105) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 31) + 128LL) )
        _FormatMessageFromId(0x8087u, v21, 0x64u, Buffer);
      else
        v10 = StringCchCopyW((char *)v21, 100LL, (char *)Buffer);
      if ( v10 < 0 )
      {
LABEL_34:
        LocalFree((HLOCAL)lpString[0]);
        return;
      }
      SetWindowTextW(*((HWND *)this + 34), v21);
      v10 = StringCchCopyW((char *)String, 100LL, (char *)Buffer);
    }
    else
    {
      StrFormatByteSizeW(*((_QWORD *)this + 64), pszBuf, 0x32u);
      if ( v7 == 12 )
      {
        if ( !*((_DWORD *)this + 104) )
          _FormatMessageFromId(0x808Eu, v25, 0x64u, pszBuf);
      }
      else
      {
        v11 = *((_QWORD *)this + 66);
        if ( v11 )
        {
          AddCommas64(v11, v21, 0x64u);
          if ( *((_DWORD *)this + 104) )
          {
            _FormatMessageFromId(32894 - (*((_QWORD *)this + 66) != 1LL), v25, 0x64u, v21);
          }
          else
          {
            v12 = 32920;
            if ( *((_QWORD *)this + 66) != 1LL )
              v12 = 32898;
            _FormatMessageFromId(v12, v25, 0x64u, v21, pszBuf);
          }
        }
        else
        {
          v25[0] = 0;
        }
      }
      _FormatMessageFromId(0x808Bu, String, 0x64u, Buffer, v25);
      if ( !*((_DWORD *)this + 102) && (v6 & 0x10) == 0 )
        SetWindowTextW(*((HWND *)this + 34), String);
    }
    if ( v10 >= 0 )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 31) + 128LL) )
      {
        _FormatMessageFromId(0x8080u, v21, 0x64u, String);
        v10 = StringCchCopyW((char *)String, 100LL, (char *)v21);
      }
      if ( v10 >= 0 )
      {
        v13 = StrToID(L"HeaderText");
        Descendent = DirectUI::Element::FindDescendent(this, v13);
        DirectUI::Element::SetContentString(Descendent, String);
        if ( (v6 & 0x10) != 0 || v7 == 12 && (v6 & 2) != 0 )
        {
          SetWindowTextW(*((HWND *)this + 34), lpString[0]);
          v15 = StrToID(L"SProgressTime");
          v16 = DirectUI::Element::FindDescendent(this, v15);
          DirectUI::Element::SetContentString(v16, String);
          v17 = StrToID(L"SProgressTime");
          v18 = DirectUI::Element::FindDescendent(this, v17);
          DirectUI::Element::SetAlpha(v18, 255);
        }
      }
    }
    goto LABEL_34;
  }
}
