/*
 * XREFs of ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18035E140
 * Callers:
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18035CB5C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18035E62C (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x18035ED38 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180019248 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801E7A0C (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18035B0A8 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(
        LONGLONG *this,
        __int64 a2,
        unsigned __int16 a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  LONGLONG v8; // rcx
  UINT v9; // ecx
  __int64 v10; // rdx
  unsigned __int16 v11; // r8
  LONGLONG v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  void *v20; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszBuf[56]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v23[104]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[176]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR v25[176]; // [rsp+2E0h] [rbp+1E0h] BYREF

  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              32904LL,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v20,
              (char *)hMem) >= 0 )
  {
    v4 = StrToID(L"XProgressSpeed");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem[0]);
    v6 = StrToID(L"XProgressTime");
    v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
    DirectUI::Element::SetContentString(v7, (const unsigned __int16 *)hMem[0]);
    v8 = this[64];
    if ( v8 && this[66] )
    {
      StrFormatByteSizeW(v8, pszBuf, 0x32u);
      AddCommas64(this[66], v23, 0x64u);
      if ( *((_DWORD *)this + 104) )
      {
        _FormatMessageFromId(32894 - (this[66] != 1), Buffer, 0xAAu, v23);
      }
      else
      {
        v9 = 32920;
        if ( this[66] != 1 )
          v9 = 32898;
        _FormatMessageFromId(v9, Buffer, 0xAAu, v23, pszBuf);
      }
      _FormatMessageFromId(0x8081u, v25, 0xAAu, Buffer);
      v12 = this[31];
      if ( (*(_BYTE *)(v12 + 168) & 0x10) != 0 || *(_DWORD *)(v12 + 172) == 12 )
      {
        CProgressDialogUI::_ChangeHeader((CProgressDialogUI *)this, v10, v11);
      }
      else
      {
        v13 = StrToID(L"SProgressTime");
        v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
        DirectUI::Element::SetContentString(v14, v25);
        v15 = StrToID(L"SProgressTime");
        v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
        DirectUI::Element::SetAlpha(v16, 255);
      }
      v17 = StrToID(L"XProgressItems");
      v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v17);
      DirectUI::Element::SetContentString(v18, v25);
    }
    LocalFree(hMem[0]);
  }
  return 0LL;
}
