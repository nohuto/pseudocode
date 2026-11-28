/*
 * XREFs of ?OnGetFilterCondition@CStorageProviderStatusCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180209B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x180207E54 (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 */

__int64 __fastcall CStorageProviderStatusCategorizer::OnGetFilterCondition(
        CStorageProviderStatusCategorizer *this,
        LONG a2,
        struct IFilterCondition **a3)
{
  HRESULT v5; // eax
  const unsigned __int16 *v6; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // [rsp+28h] [rbp-860h]
  struct tagPROPVARIANT v11; // [rsp+40h] [rbp-848h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-830h] BYREF
  WCHAR pwszText[1024]; // [rsp+70h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+888h] [rbp+0h]

  *a3 = 0LL;
  propvar.lVal = a2;
  propvar.vt = 19;
  v5 = PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x400u);
  v7 = v5;
  if ( v5 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xAF2,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\category.cpp",
      (const char *)(unsigned int)v5);
  if ( v7 < 0 )
  {
    v8 = 2785LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\category.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  *(_OWORD *)&v11.vt = 0x15uLL;
  v11.bstrblobVal.pData = 0LL;
  v7 = CreateFilterConditionValueEx(
         pwszText,
         v6,
         (const struct _tagpropertykey *)((char *)this + 24),
         1u,
         &v11,
         v10,
         a3);
  if ( v7 < 0 )
  {
    v8 = 2789LL;
    goto LABEL_6;
  }
  return 0LL;
}
