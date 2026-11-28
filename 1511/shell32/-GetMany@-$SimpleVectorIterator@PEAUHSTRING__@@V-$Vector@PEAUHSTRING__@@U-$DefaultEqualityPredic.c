/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x180325010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_180323E34 @ 0x180323E34 (sub_180323E34.c)
 *     sub_180323FA4 @ 0x180323FA4 (sub_180323FA4.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v4; // rdx
  int v6; // ebx
  __int64 v7; // rsi
  int v8; // eax
  __int64 v10[5]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  _DWORD *v12; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+A8h] [rbp+30h] BYREF

  v14 = a2;
  v11 = a3;
  v4 = 0LL;
  v12 = a4;
  for ( *a4 = 0; (unsigned int)v4 < v14; v4 = (unsigned int)(v4 + 1) )
    *(_QWORD *)(v11 + 8 * v4) = 0LL;
  v6 = *(_DWORD *)(a1 + 72);
  v7 = *(_QWORD *)(a1 + 56);
  v13[0] = &v12;
  v13[1] = &v11;
  v10[1] = (__int64)&v14;
  v10[2] = (__int64)&v11;
  v10[3] = (__int64)&v12;
  v10[4] = (__int64)v13;
  v10[0] = a1;
  if ( v6 >= 0 )
  {
    v8 = sub_180323E34(v10);
    v6 = v8;
    if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(v7 + 112) )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        sub_180323FA4((__int64)v13);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v6, 0LL);
  }
  return (unsigned int)v6;
}
