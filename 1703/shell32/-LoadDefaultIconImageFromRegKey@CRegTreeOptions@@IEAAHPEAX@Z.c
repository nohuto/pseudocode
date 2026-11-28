/*
 * XREFs of ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x180330080
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180331D74 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x18032FD68 (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x18032FF68 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 */

__int64 __fastcall CRegTreeOptions::LoadDefaultIconImageFromRegKey(CRegTreeOptions *this, HUSKEY hUSKey)
{
  unsigned int DefaultIconImage; // edi
  unsigned __int64 v4; // rcx
  HSTRING v5; // rbx
  HSTRING string; // [rsp+40h] [rbp-258h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-250h] BYREF
  WCHAR pvData[272]; // [rsp+50h] [rbp-248h] BYREF

  pcbData = 540;
  DefaultIconImage = 4;
  if ( !SHRegQueryUSValueW(hUSKey, L"Bitmap", 0LL, pvData, &pcbData, 0, 0LL, 0) )
  {
    DefaultIconImage = CRegTreeOptions::LoadDefaultIconImage((HIMAGELIST *)this, (char *)pvData);
    if ( DefaultIconImage != 4 )
    {
      if ( *((_QWORD *)this + 6) )
      {
        string = 0LL;
        v4 = -1LL;
        do
          ++v4;
        while ( pvData[v4] );
        if ( v4 <= 0xFFFFFFFF && WindowsCreateString(pvData, v4, &string) >= 0 )
        {
          v5 = string;
          WindowsDeleteString(0LL);
          Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 6),
            0,
            v5,
            1);
          if ( v5 )
            WindowsDeleteString(v5);
        }
      }
    }
  }
  return DefaultIconImage;
}
