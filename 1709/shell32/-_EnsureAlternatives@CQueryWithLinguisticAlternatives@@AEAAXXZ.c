/*
 * XREFs of ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x180381BF4
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x180380B70 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 *     ?GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x180380C00 (-GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 *     ?GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x180380CA0 (-GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1803828EC (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 */

void __fastcall CQueryWithLinguisticAlternatives::_EnsureAlternatives(CQueryWithLinguisticAlternatives *this)
{
  __int64 v2; // rbx
  unsigned __int16 **v3; // rdx
  unsigned int v4; // ecx
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 13) )
  {
    v2 = *((_QWORD *)this + 3);
    *((_DWORD *)this + 13) = 1;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v2 + 56LL))(
           v2,
           *((_QWORD *)this + 4),
           *((unsigned int *)this + 10),
           *((unsigned int *)this + 11),
           &v9) >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
      if ( (**v9)(v9, &GUID_0c30eaaa_3f0e_498c_a945_eaf953341f8d, &v8) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v10, &v7);
        v3 = (unsigned __int16 **)*((_QWORD *)this + 8);
        v4 = *((_DWORD *)this + 14);
        v5 = v7;
        v6 = v10;
        *((_DWORD *)this + 13) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(v4, v3);
        *((_DWORD *)this + 14) = v6;
        *((_QWORD *)this + 8) = v5;
        *((_DWORD *)this + 12) = 1;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
}
