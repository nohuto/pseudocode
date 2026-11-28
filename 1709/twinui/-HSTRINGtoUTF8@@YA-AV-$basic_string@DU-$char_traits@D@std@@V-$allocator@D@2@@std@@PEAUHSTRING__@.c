/*
 * XREFs of ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x18024BAFC
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x18024CBC0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18024D5AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::string *__fastcall HSTRINGtoUTF8(std::string *result, HSTRING source)
{
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v4; // rdi
  int v5; // eax
  int cbMultiByte; // esi
  int v7; // ecx
  std::string *Ptr; // rax
  std::string *lpMultiByteStr; // rax

  result->_Myres = 15LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(source, 0LL);
  v4 = StringRawBuffer;
  if ( StringRawBuffer )
  {
    if ( *StringRawBuffer )
    {
      v5 = WideCharToMultiByte(0xFDE9u, 0, StringRawBuffer, -1, 0LL, 0, 0LL, 0LL);
      cbMultiByte = v5;
      if ( v5 > 0 )
      {
        v7 = v5 - 1;
        if ( v5 - 1 > result->_Mysize )
        {
          std::string::append(result, v7 - result->_Mysize, 0);
        }
        else
        {
          result->_Mysize = v7;
          if ( result->_Myres < 0x10 )
            Ptr = result;
          else
            Ptr = (std::string *)result->_Bx._Ptr;
          Ptr->_Bx._Buf[v7] = 0;
        }
        if ( result->_Myres < 0x10 )
          lpMultiByteStr = result;
        else
          lpMultiByteStr = (std::string *)result->_Bx._Ptr;
        WideCharToMultiByte(0xFDE9u, 0, v4, -1, lpMultiByteStr->_Bx._Buf, cbMultiByte, 0LL, 0LL);
      }
    }
  }
  return result;
}
