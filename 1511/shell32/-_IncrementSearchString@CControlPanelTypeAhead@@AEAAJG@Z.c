/*
 * XREFs of ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z @ 0x18049AA4C
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18049A640 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18021F4CC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_IncrementSearchString(CControlPanelTypeAhead *this, __int16 a2)
{
  char v3; // di
  __int64 result; // rax
  __int16 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v3 = 0;
  if ( (unsigned int)(GetMessageTime() - *((_DWORD *)this + 8)) > 0x3E8 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
    v3 = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ControlPanel_TypeAheadSearch_Timeout_Info);
  }
  *((_DWORD *)this + 8) = GetMessageTime();
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             (_QWORD *)this + 1,
             (char *)&v5,
             1uLL);
  if ( (int)result >= 0 )
    return v3 == 0;
  return result;
}
