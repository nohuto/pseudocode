/*
 * XREFs of InputTrackerUtils::GetPenLocation @ 0x1801BBD7C
 * Callers:
 *     ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18002C5C4 (-UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x18002C830 (-get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002C990 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CA10 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CA90 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1801BC1E0 (-Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180129FD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

__int64 __fastcall InputTrackerUtils::GetPenLocation(__int64 a1)
{
  unsigned __int32 ValueW; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int128 v5; // xmm1
  __int64 v6; // xmm0_8
  _OWORD pvData[3]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  DWORD pcbData; // [rsp+88h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+90h] [rbp+20h] BYREF

  hkey = 0LL;
  LOBYTE(pvData[0]) = 0;
  pcbData = 40;
  memset((char *)pvData + 8, 0, 32);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hkey,
    0LL);
  ValueW = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Pen\\PLOC",
             0,
             0x20019u,
             &hkey);
  if ( ValueW )
  {
    v3 = 66LL;
LABEL_5:
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v3,
           (__int64)"internal\\onecore\\priv_sdk\\inc\\textinput\\inputtrackerutils.h",
           (const char *)ValueW);
    goto LABEL_9;
  }
  ValueW = RegGetValueW(hkey, 0LL, L"LOC", 0x20000008u, 0LL, pvData, &pcbData);
  if ( ValueW )
  {
    v3 = 74LL;
    goto LABEL_5;
  }
  if ( pcbData == 40 )
  {
    v5 = pvData[1];
    *(_OWORD *)a1 = pvData[0];
    v6 = *(_QWORD *)&pvData[2];
    *(_OWORD *)(a1 + 16) = v5;
    *(_QWORD *)(a1 + 32) = v6;
    v4 = 0;
  }
  else
  {
    v4 = -2147467259;
  }
LABEL_9:
  if ( hkey )
    RegCloseKey(hkey);
  return v4;
}
