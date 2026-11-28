/*
 * XREFs of ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180380890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x180380028 (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x180380E74 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x180381804 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 *     ?_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z @ 0x180381FA4 (-_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1803828EC (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 *     McTemplateU0jqj @ 0x180382938 (McTemplateU0jqj.c)
 *     McTemplateU0jqjqqqq @ 0x1803829A4 (McTemplateU0jqjqqqq.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::GenerateAlternatives(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        struct IQueryWithLinguisticAlternatives **a5)
{
  __int64 v6; // rbx
  unsigned int v8; // r12d
  char v9; // r13
  __int64 v10; // r14
  signed int v11; // edi
  CLinguisticAlternativeGenerator *v12; // rcx
  CQueryWithLinguisticAlternatives *v13; // rbx
  unsigned __int16 **v14; // rdx
  unsigned int v15; // ecx
  struct IQueryWithLinguisticAlternatives *v16; // rax
  const unsigned __int16 *v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+50h] [rbp-B0h]
  unsigned int v21; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 **v22; // [rsp+58h] [rbp-A8h] BYREF
  struct IQueryWithLinguisticAlternatives **v23; // [rsp+60h] [rbp-A0h]
  unsigned int v24[2]; // [rsp+68h] [rbp-98h] BYREF
  struct ITfCandidateList *v25; // [rsp+70h] [rbp-90h] BYREF
  int v26; // [rsp+78h] [rbp-88h] BYREF
  CQueryWithLinguisticAlternatives *v27[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v28[304]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  v20 = a4;
  v24[0] = a3;
  *a5 = 0LL;
  v23 = a5;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0jqj(0, (_DWORD)a2, (_DWORD)this + 240, *((unsigned __int16 *)this + 128), (__int64)this + 260);
    a4 = v20;
  }
  v21 = 0;
  LOBYTE(v8) = 0;
  v9 = 0;
  v10 = -1LL;
  v11 = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
  {
    v11 = StringCchCopyNW((char *)v28, 300LL, (char *)&a2[v6], a4);
    if ( v11 >= 0 )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
      if ( CLinguisticAlternativeGenerator::_GetCandidates(this, v28, &v25) < 0 )
      {
        v11 = -2147467263;
        v9 = 1;
        goto LABEL_21;
      }
      if ( ((int (__fastcall *)(struct ITfCandidateList *, int *))v25->lpVtbl->GetCandidateNum)(v25, &v26) < 0 || !v26 )
      {
        v11 = -2147319765;
        v9 = 2;
        goto LABEL_21;
      }
      v11 = CLinguisticAlternativeGenerator::_CandiateListToAlternatives(v12, v25, a2, v6, v20, v18, &v21, &v22);
      if ( v11 < 0 )
      {
        LOBYTE(v8) = v21;
        v9 = 3;
        goto LABEL_21;
      }
      Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>((__int64 *)v27);
      v13 = v27[0];
      v8 = v21;
      if ( v27[0] )
      {
        LODWORD(v19) = 1;
        v11 = CQueryWithLinguisticAlternatives::Initialize(v27[0], this, a2, v24[0], v20, v19);
        if ( v11 < 0 )
          goto LABEL_16;
        v14 = (unsigned __int16 **)*((_QWORD *)v13 + 8);
        v15 = *((_DWORD *)v13 + 14);
        *((_DWORD *)v13 + 13) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(v15, v14);
        *((_QWORD *)v13 + 8) = v22;
        *((_DWORD *)v13 + 14) = v8;
        *(_QWORD *)v24 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
        v11 = (**(__int64 (__fastcall ***)(CQueryWithLinguisticAlternatives *, GUID *, unsigned int *))v13)(
                v13,
                &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7,
                v24);
        if ( v11 >= 0 )
        {
          v16 = *(struct IQueryWithLinguisticAlternatives **)v24;
          *(_QWORD *)v24 = 0LL;
          *v23 = v16;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
      }
      else
      {
        v11 = -2147024882;
      }
      if ( v11 >= 0 )
      {
LABEL_17:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v27);
LABEL_21:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        goto LABEL_22;
      }
LABEL_16:
      CLinguisticAlternativeGenerator::s_FreeAlternatives(v8, v22);
      goto LABEL_17;
    }
  }
LABEL_22:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( a2 )
    {
      do
        ++v10;
      while ( a2[v10] );
    }
    else
    {
      LOBYTE(v10) = 0;
    }
    McTemplateU0jqjqqqq(
      0,
      (_DWORD)a2,
      (_DWORD)this + 240,
      *((unsigned __int16 *)this + 128),
      (__int64)this + 260,
      v11,
      v10,
      v8,
      v9);
  }
  return (unsigned int)v11;
}
