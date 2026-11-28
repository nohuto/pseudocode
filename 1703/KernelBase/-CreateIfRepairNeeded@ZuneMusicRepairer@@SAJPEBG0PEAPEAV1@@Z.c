/*
 * XREFs of ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180076D2C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180011408 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180001000 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x1800123A8 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001E614 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ZuneMusicRepairer::CreateIfRepairNeeded(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        PVOID **a3)
{
  int v6; // ebx
  __int64 v8; // rdx
  PVOID *v9; // rbx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  PVOID v14; // r15
  unsigned __int64 v15; // r15
  SIZE_T v16; // rax
  PVOID v17; // rdi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v20; // [rsp+60h] [rbp+40h] BYREF
  PVOID P; // [rsp+68h] [rbp+48h] BYREF

  *a3 = 0LL;
  v20 = 0;
  v6 = Common::String::CaseInsensitiveStartsWith(a2, L"Microsoft.ZuneMusic", &v20);
  if ( v6 < 0 )
  {
    v8 = 912LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v6,
      savedregs);
    return (unsigned int)v6;
  }
  if ( !v20 )
    return 0LL;
  LOBYTE(v20) = 0;
  v6 = ZuneMusicRepairer::CheckIfRepairNeeded(a1, (bool *)&v20);
  if ( v6 < 0 )
  {
    v8 = 917LL;
    goto LABEL_9;
  }
  if ( !(_BYTE)v20 )
    return 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc(8uLL, &P);
  v9 = (PVOID *)P;
  if ( P )
  {
    *(_QWORD *)P = 0LL;
    *v9 = 0LL;
  }
  if ( v9 )
  {
    P = 0LL;
    v11 = StringCchLengthW(a2, 128LL, (unsigned __int64 *)&P);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v14 = P;
      P = 0LL;
      v15 = (unsigned __int64)v14 + 1;
      v16 = 2 * v15;
      if ( !is_mul_ok(v15, 2uLL) )
        v16 = -1LL;
      Common::GlobalHeap::Alloc(v16, &P);
      v17 = P;
      if ( *v9 != P )
      {
        Common::GlobalHeap::Free(*v9);
        *v9 = v17;
      }
      if ( !*v9 )
      {
        v10 = 928LL;
        goto LABEL_22;
      }
      v11 = StringCchCopyW((char *)*v9, v15, (char *)a2);
      v12 = v11;
      if ( v11 >= 0 )
      {
        *a3 = v9;
        return 0LL;
      }
      v13 = 930LL;
    }
    else
    {
      v13 = 925LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v11,
      savedregs);
    goto LABEL_26;
  }
  v10 = 922LL;
LABEL_22:
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)0x8007000ELL,
    savedregs);
LABEL_26:
  if ( v9 )
  {
    Common::GlobalHeap::Free(*v9);
    Common::GlobalHeap::Free(v9);
  }
  return v12;
}
