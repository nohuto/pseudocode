/*
 * XREFs of ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18003149C
 * Callers:
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18003162C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180031984 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803584A8 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180243104 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x180356248 (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x180356C8C (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x180357B84 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x180357F40 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateTimedStats(CProgressDialogUI *this, int a2)
{
  __int64 v2; // r14
  unsigned int updated; // edi
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rax
  UINT v9; // ebx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  unsigned __int16 v26; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v28; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v30[352]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v31[176]; // [rsp+198h] [rbp+90h] BYREF
  WCHAR v32[176]; // [rsp+2F8h] [rbp+1F0h] BYREF
  WCHAR Buffer[176]; // [rsp+458h] [rbp+350h] BYREF
  WCHAR v34[176]; // [rsp+5B8h] [rbp+4B0h] BYREF
  WCHAR v35[176]; // [rsp+718h] [rbp+610h] BYREF
  WCHAR String[176]; // [rsp+878h] [rbp+770h] BYREF

  v2 = *((_QWORD *)this + 58);
  updated = -2147467259;
  if ( v2 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 176LL) | *(_DWORD *)(*((_QWORD *)this + 31) + 112LL) & 2 )
    {
      updated = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)v2 + 40LL))(
                  *((_QWORD *)this + 58),
                  &v28);
      if ( a2 || v28 - *((_QWORD *)this + 60) > 0x5DC )
      {
        if ( v28 < 0x2710 )
        {
          if ( v28 < 0xBB8 )
          {
            CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
          }
          else
          {
            v26 = StrToID(L"SProgressTime");
            Descendent = DirectUI::Element::FindDescendent(this, v26);
            DirectUI::Element::SetAlpha(Descendent, 0);
          }
        }
        else
        {
          updated = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, unsigned __int64 *))(**((_QWORD **)this + 58)
                                                                                            + 64LL))(
                      *((_QWORD *)this + 58),
                      v30,
                      170LL,
                      &v29);
          if ( updated || *((_DWORD *)this + 103) || *((_QWORD *)this + 68) || (v7 = v29, v29 >= 0x5265C00) )
          {
            *((_DWORD *)this + 102) = 0;
            v20 = StrToID(L"SProgressTime");
            v21 = DirectUI::Element::FindDescendent(this, v20);
            DirectUI::Element::SetAlpha(v21, 0);
            v22 = StrToID(L"XProgressTimeLabel");
            v23 = DirectUI::Element::FindDescendent(this, v22);
            DirectUI::Element::SetAlpha(v23, 0);
            v24 = StrToID(L"XProgressTime");
            v25 = DirectUI::Element::FindDescendent(this, v24);
            DirectUI::Element::SetAlpha(v25, 0);
            if ( !*((_QWORD *)this + 68) )
              CProgressDialogUI::_ChangeHeader(this);
          }
          else if ( !*((_DWORD *)this + 102)
                 || ShouldUpdateEstimates(*((_QWORD *)this + 61), v28, *((_QWORD *)this + 62), v29) )
          {
            v8 = v28;
            *((_QWORD *)this + 62) = v7;
            *((_QWORD *)this + 61) = v8;
            _FormatMessageFromId(0x8083u, Buffer, 0xAAu, v30);
            _FormatMessageFromId(0x809Au, v31, 0xAAu, v30);
            _FormatMessageFromId(0x8084u, v35, 0xAAu, v30);
            v9 = *(_DWORD *)(*((_QWORD *)this + 31) + 128LL) != 0 ? 32903 : 32906;
            _FormatMessageFromId(v9, v32, 0xAAu, Buffer);
            _FormatMessageFromId(v9, v34, 0xAAu, v31);
            _FormatMessageFromId(v9, String, 0xAAu, v35);
            v10 = StrToID(L"XProgressTime");
            v11 = DirectUI::Element::FindDescendent(this, v10);
            DirectUI::Element::SetContentString(v11, v32);
            v12 = StrToID(L"SProgressTime");
            v13 = DirectUI::Element::FindDescendent(this, v12);
            DirectUI::Element::SetContentString(v13, v34);
            v14 = StrToID(L"SProgressTime");
            v15 = DirectUI::Element::FindDescendent(this, v14);
            DirectUI::Element::SetAlpha(v15, 255);
            if ( *(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
              SetWindowTextW(*((HWND *)this + 34), String);
            if ( !*((_DWORD *)this + 102) )
            {
              v16 = StrToID(L"XProgressTimeLabel");
              v17 = DirectUI::Element::FindDescendent(this, v16);
              DirectUI::Element::SetAlpha(v17, 255);
              v18 = StrToID(L"XProgressTime");
              v19 = DirectUI::Element::FindDescendent(this, v18);
              DirectUI::Element::SetAlpha(v19, 255);
            }
            *((_DWORD *)this + 102) = 1;
          }
        }
        if ( *(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
          updated = CProgressDialogUI::_UpdateCalcedStats(this, v28);
        *((_QWORD *)this + 60) = v28;
      }
    }
  }
  return updated;
}
