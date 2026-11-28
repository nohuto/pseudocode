/*
 * XREFs of ?GetCortanaCapabilities@CortanaCapabilities@@YAJPEAPEAG@Z @ 0x1800A4870
 * Callers:
 *     ?_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z @ 0x1800A2DDC (-_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CortanaCapabilities::GetCortanaCapabilities(CortanaCapabilities *this, unsigned __int16 **a2)
{
  LSTATUS ValueW; // eax
  unsigned int v4; // ebx
  void *pvData; // rbx
  unsigned int v6; // eax
  void *v7; // rax
  unsigned int v8; // edi
  bool v10; // sf
  SIZE_T cb; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  LODWORD(cb) = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             L"CortanaCapabilities",
             2u,
             0LL,
             0LL,
             (LPDWORD)&cb);
  v4 = ValueW;
  if ( ValueW == 1168 || ValueW == 2 || !(_DWORD)cb )
    return 0LL;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc((unsigned int)cb);
    if ( pvData )
    {
      v6 = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             L"CortanaCapabilities",
             2u,
             0LL,
             pvData,
             (LPDWORD)&cb);
      if ( v6 )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xCC,
               (__int64)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
               (const char *)v6);
      }
      else
      {
        v7 = pvData;
        pvData = 0LL;
        *(_QWORD *)this = v7;
        v8 = 0;
      }
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3,
        (__int64)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
        (const char *)0x8007000ELL);
    }
    if ( pvData )
      CoTaskMemFree(pvData);
    return v8;
  }
  else
  {
    v10 = ValueW < 0;
    if ( ValueW > 0 )
    {
      v4 = (unsigned __int16)ValueW | 0x80070000;
      v10 = 1;
    }
    if ( v10 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (__int64)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
        (const char *)v4);
    return v4;
  }
}
