/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x180452120
 * Callers:
 *     ?IndexOf@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x180451FC0 (-IndexOf@-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
        Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *this,
        HSTRING__ **pStorage,
        unsigned int uSize,
        HSTRING value,
        unsigned int *index,
        unsigned __int8 *found)
{
  unsigned int v6; // ebx
  HSTRING v10; // rdi
  const wchar_t *StringRawBuffer; // r15
  const wchar_t *v12; // rax
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *v14; // [rsp+60h] [rbp+8h] BYREF
  UINT32 length; // [rsp+70h] [rbp+18h] BYREF

  v14 = this;
  v6 = 0;
  if ( uSize )
  {
    while ( 1 )
    {
      v10 = *pStorage;
      if ( value == *pStorage )
        break;
      if ( value )
      {
        if ( v10 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(value, &length);
          v12 = WindowsGetStringRawBuffer(v10, (UINT32 *)&v14);
          if ( StringRawBuffer )
          {
            if ( v12 && length == (_DWORD)v14 && CompareStringOrdinal(StringRawBuffer, length, v12, (int)v14, 1) == 2 )
              break;
          }
        }
      }
      ++v6;
      ++pStorage;
      if ( v6 >= uSize )
        return 0LL;
    }
    *found = 1;
    *index = v6;
  }
  return 0LL;
}
