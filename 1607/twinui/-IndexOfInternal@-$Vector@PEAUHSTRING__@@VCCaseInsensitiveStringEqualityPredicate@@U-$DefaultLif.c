/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x180522B50
 * Callers:
 *     ?IndexOf@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x1805229F0 (-IndexOf@-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
        __int64 a1,
        HSTRING *a2,
        unsigned int a3,
        HSTRING a4,
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  HSTRING v10; // rdi
  const WCHAR *StringRawBuffer; // r15
  const WCHAR *v12; // rax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  UINT32 length; // [rsp+70h] [rbp+18h] BYREF

  v14 = a1;
  v6 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v10 = *a2;
      if ( a4 == *a2 )
        break;
      if ( a4 )
      {
        if ( v10 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(a4, &length);
          v12 = WindowsGetStringRawBuffer(v10, (UINT32 *)&v14);
          if ( StringRawBuffer )
          {
            if ( v12 && length == (_DWORD)v14 && CompareStringOrdinal(StringRawBuffer, length, v12, v14, 1) == 2 )
              break;
          }
        }
      }
      ++v6;
      ++a2;
      if ( v6 >= a3 )
        return 0LL;
    }
    *a6 = 1;
    *a5 = v6;
  }
  return 0LL;
}
