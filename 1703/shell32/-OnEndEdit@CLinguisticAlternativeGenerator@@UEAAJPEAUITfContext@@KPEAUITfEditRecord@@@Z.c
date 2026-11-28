/*
 * XREFs of ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1803801A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x18037F1D8 (--$Make@VCQueryWithLinguisticAlternatives@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithLing.c)
 *     CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___ @ 0x18037F420 (CEventSource_ICompositionChangedSink_--s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49b.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x180380094 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x180380C3C (-_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x180381400 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::OnEndEdit(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfEditRecord *a4)
{
  WCHAR *v5; // rbx
  int QueryAndCompositionInfo; // r12d
  struct ITfRange *v7; // rsi
  unsigned int v8; // r15d
  char v9; // al
  const WCHAR *v10; // r8
  const WCHAR *v11; // rdi
  char v12; // r13
  unsigned int v13; // eax
  char v14; // cl
  __int64 v15; // rax
  __int64 *v16; // rax
  WCHAR *v17; // rdi
  CLinguisticAlternativeGenerator *v18; // r15
  bool v19; // zf
  char v20; // al
  unsigned __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 bIgnoreCase; // [rsp+20h] [rbp-60h]
  __int64 v26; // [rsp+28h] [rbp-58h]
  char v27; // [rsp+30h] [rbp-50h]
  LPCWCH lpString1; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-3Ch]
  __int64 v31; // [rsp+48h] [rbp-38h] BYREF
  struct ITfContext *v32; // [rsp+50h] [rbp-30h] BYREF
  char i; // [rsp+58h] [rbp-28h]
  __int64 v34; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-18h] BYREF
  struct ITfRange *v36; // [rsp+70h] [rbp-10h] BYREF

  v32 = a2;
  *((_DWORD *)this + 20) = a3;
  v5 = 0LL;
  v30 = a3;
  lpString1 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  CoTaskMemFree(0LL);
  QueryAndCompositionInfo = CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
                              (CLinguisticAlternativeGenerator *)((char *)this - 8),
                              (unsigned __int16 **)&lpString1,
                              &v29,
                              &v35,
                              &v36);
  if ( QueryAndCompositionInfo < 0 )
  {
    v5 = (WCHAR *)lpString1;
    goto LABEL_52;
  }
  v7 = v36;
  v8 = v35;
  v27 = *((_BYTE *)this + 92);
  if ( !v36 || (v9 = 1, !v35) )
    v9 = 0;
  v10 = (const WCHAR *)*((_QWORD *)this + 15);
  v11 = lpString1;
  *((_BYTE *)this + 92) = v9;
  if ( !v10 )
  {
    if ( !v11 )
      goto LABEL_9;
LABEL_12:
    v12 = 1;
    goto LABEL_14;
  }
  if ( !v11 )
    goto LABEL_12;
LABEL_9:
  if ( v11 && v10 && CompareStringOrdinal(v11, -1, v10, -1, 0) != 2 )
    goto LABEL_12;
  v12 = 0;
LABEL_14:
  CoTaskMemFree(*((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  CoTaskMemFree(0LL);
  v13 = v29;
  *((_QWORD *)this + 15) = v11;
  if ( v13 != *((_DWORD *)this + 32) )
    goto LABEL_19;
  if ( v8 != *((_DWORD *)this + 33) )
    goto LABEL_19;
  v14 = v27;
  if ( v27 != *((_BYTE *)this + 92) )
    goto LABEL_19;
  if ( !v12 )
    goto LABEL_48;
  if ( *((_BYTE *)this + 92) )
  {
LABEL_19:
    *((_DWORD *)this + 32) = v13;
    *((_DWORD *)this + 33) = v8;
    if ( !*((_BYTE *)this + 268) && *((_BYTE *)this + 92) )
      *((_BYTE *)this + 268) = 1;
    if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 1) + 96LL))((char *)this - 8) )
      goto LABEL_47;
    v15 = *((_QWORD *)this - 1);
    lpString1 = 0LL;
    QueryAndCompositionInfo = (*(__int64 (__fastcall **)(char *, unsigned int *))(v15 + 48))((char *)this - 8, &v35);
    if ( QueryAndCompositionInfo >= 0 && v35 )
    {
      v16 = Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives>(&v34);
      v17 = 0LL;
      if ( &v31 != v16 )
      {
        v17 = (WCHAR *)*v16;
        *v16 = 0LL;
      }
      v31 = 0LL;
      lpString1 = v17;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
      if ( v17 )
      {
        LODWORD(v26) = v35;
        LODWORD(bIgnoreCase) = v8;
        v18 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
        QueryAndCompositionInfo = CQueryWithLinguisticAlternatives::Initialize(
                                    (CQueryWithLinguisticAlternatives *)v17,
                                    (CLinguisticAlternativeGenerator *)((char *)this - 8),
                                    *((const unsigned __int16 **)this + 15),
                                    v29,
                                    bIgnoreCase,
                                    v26);
LABEL_32:
        if ( QueryAndCompositionInfo >= 0 )
        {
          if ( !v7 || (v19 = !CLinguisticAlternativeGenerator::_ContainsConvertedText(v18, v32, v30, v7), v20 = 1, v19) )
            v20 = 0;
          *((_BYTE *)this + 136) = v20;
          if ( !*((_BYTE *)this + 269) && v20 )
            *((_BYTE *)this + 269) = 1;
          v32 = (struct ITfContext *)v17;
          if ( v17 )
            (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v17 + 8LL))(v17);
          v21 = 0LL;
          for ( i = v12; v21 < *((_QWORD *)this + 19); ++v21 )
          {
            v22 = *((_QWORD *)this + 18);
            v23 = *(_QWORD *)(v22 + 8 * v21);
            if ( v23 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v23 + 8LL))(*(_QWORD *)(v22 + 8 * v21));
              CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___(
                v23,
                (__int64)&v32);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpString1);
LABEL_47:
        v14 = v27;
LABEL_48:
        if ( *((_BYTE *)this + 92) )
          goto LABEL_52;
        goto LABEL_49;
      }
      QueryAndCompositionInfo = -2147467259;
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpString1);
      v17 = (WCHAR *)lpString1;
    }
    v18 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
    goto LABEL_32;
  }
LABEL_49:
  if ( v14 )
    *((_BYTE *)this + 100) = 0;
LABEL_52:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  CoTaskMemFree(v5);
  return (unsigned int)QueryAndCompositionInfo;
}
