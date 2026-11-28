/*
 * XREFs of GetStringSecurityDescriptor @ 0x180002E90
 * Callers:
 *     CreateSecurityAttributes @ 0x180002E24 (CreateSecurityAttributes.c)
 * Callees:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800064D8 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C998 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18004EA94 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall GetStringSecurityDescriptor(char a1, const unsigned __int16 *a2, WCHAR *a3, _QWORD *a4)
{
  const unsigned __int16 *v4; // r14
  PVOID v6; // rsi
  __int64 v7; // rdi
  int v8; // eax
  PVOID v9; // r14
  int v10; // edi
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  PSID v13; // r15
  PSID v14; // rbx
  int v15; // eax
  int v17; // eax
  PSID v18; // rbx
  int v19; // eax
  PSID Sid; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h] BYREF
  PVOID P; // [rsp+30h] [rbp-10h]
  int v23; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = L"S-1-15-2-1";
  v23 = 0;
  if ( !a1 )
    v4 = a2;
  v6 = 0LL;
  v21 = 0LL;
  P = 0LL;
  if ( v4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v4[v7] );
LABEL_6:
    v23 = 0;
    v21 = 0LL;
    P = 0LL;
    v8 = Common::StringBuffer::SetValue((Common::StringBuffer *)&v21, v4, v7);
    v9 = P;
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA5,
        (unsigned int)"onecore\\base\\appmodel\\package\\packagesid.cpp",
        (const char *)(unsigned int)v8,
        (int)Sid);
    }
    else
    {
      v10 = 0;
      *((_WORD *)P + 7) = 51;
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2E5,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v10,
        (int)Sid);
    }
    else
    {
      v11 = (unsigned int)v21 + 45LL;
      Sid = 0LL;
      v12 = 2 * v11;
      if ( !is_mul_ok(v11, 2uLL) )
        v12 = -1LL;
      Common::GlobalHeap::Alloc(v12, &Sid);
      v13 = Sid;
      v14 = Sid;
      if ( Sid )
      {
        v15 = StringCchPrintfW((wchar_t *)Sid, v11, L"D:AR(A;OICI;KR;;;S-1-15-2-1)(A;OICI;KR;;;%s)", v9);
        v10 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x2EF,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
            (const char *)(unsigned int)v15,
            (int)Sid);
        }
        else
        {
          v14 = 0LL;
          *a4 = v13;
          v10 = 0;
        }
      }
      else
      {
        v10 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EC,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
          (const char *)0x8007000ELL,
          0);
      }
      Common::GlobalHeap::Free(v14);
    }
    if ( v9 )
      Common::GlobalHeap::Free(v9);
    goto LABEL_17;
  }
  Sid = 0LL;
  v17 = ARI::Internal::PackageSidFromFamilyName(a3, (const unsigned __int16 *)&Sid, (void **)a3);
  v18 = Sid;
  v10 = v17;
  if ( v17 >= 0 )
  {
    v19 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v21);
    v10 = v19;
    if ( v19 >= 0 )
    {
      v6 = P;
      LODWORD(v7) = v21;
      v4 = (const unsigned __int16 *)P;
      if ( v18 )
        RtlFreeSid(v18);
      goto LABEL_6;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2D6,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)(unsigned int)v19,
      (int)Sid);
    v6 = P;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2D5,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)(unsigned int)v17,
      (int)Sid);
  }
  if ( v18 )
    RtlFreeSid(v18);
LABEL_17:
  if ( v6 )
    Common::GlobalHeap::Free(v6);
  return (unsigned int)v10;
}
