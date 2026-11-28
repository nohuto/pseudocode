/*
 * XREFs of ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18047FDCC
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x18047F910 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x1804805A4 (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ShellConstructMessageStringW @ 0x18011B5BC (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18028ED98 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ @ 0x18047FBA0 (-_AddResultsToPopup@CMultiComplete@@AEAAJXZ.c)
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x1804F12EC (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 */

__int64 __fastcall CMultiComplete::_EnsurePopup(CMultiComplete *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdi
  void *v5; // rbx
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp-39h]
  __m128i si128; // [rsp+50h] [rbp-29h]
  tagRECT Rect; // [rsp+60h] [rbp-19h] BYREF
  _DWORD v12[6]; // [rsp+70h] [rbp-9h] BYREF
  void *v13; // [rsp+88h] [rbp+Fh]
  int v14; // [rsp+A8h] [rbp+2Fh]

  *((_DWORD *)this + 18) = 0;
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      LODWORD(v4) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
      if ( !(_DWORD)v4 )
      {
        v4 = (unsigned int)CMultiComplete::_AddResultsToPopup(this);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), v4);
      }
    }
    else
    {
      GetWindowRect(*((HWND *)this + 5), &Rect);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      CalcDropDownRect(&Rect);
      LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7));
      if ( !(_DWORD)v4 )
      {
        LODWORD(v4) = SHExtCoCreateFromRegKey(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ListViewPopupControl",
                        &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                        (void **)this + 8);
        if ( (int)v4 >= 0 )
        {
          LODWORD(v9) = si128.m128i_i32[2] - si128.m128i_i32[0];
          HIDWORD(v9) = si128.m128i_i32[3] - si128.m128i_i32[1];
          v5 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34144LL, *((_QWORD *)this + 10));
          memset_0(v12, 0, 0x40uLL);
          v6 = *((_QWORD *)this + 8);
          v12[0] = 0;
          v12[1] = 0;
          v7 = *((_QWORD *)this + 5);
          v12[2] = 2;
          v13 = v5;
          v14 = 118;
          v4 = (*(unsigned int (__fastcall **)(__int64, __int64, _DWORD *, __int64, __int64, _QWORD, char *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 v7,
                 v12,
                 si128.m128i_i64[0],
                 v9,
                 *((_QWORD *)this + 10),
                 (char *)this + 8);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), v4);
          LocalFree(v5);
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v3, &Properties_MultiComplete_Populate_Stop);
  }
  else
  {
    LODWORD(v4) = -2147467259;
  }
  return (unsigned int)v4;
}
