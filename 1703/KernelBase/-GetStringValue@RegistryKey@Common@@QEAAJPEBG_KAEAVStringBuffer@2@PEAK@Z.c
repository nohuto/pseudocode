/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18001D61C
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180022290 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800CD3A4 (AppXLookupPerMachineValue.c)
 * Callees:
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001D190 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DB9C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DCF4 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Common::RegistryKey::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::StringBuffer *a4)
{
  unsigned int v8; // ebx
  int result; // eax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+68h] [rbp+20h] BYREF

  while ( 1 )
  {
    if ( *((_QWORD *)a4 + 1) )
    {
      v8 = *((_DWORD *)a4 + 4);
      if ( !v8 )
        v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    result = Common::RegistryKey::GetStringValue(this, a2, v8, &v15, *((unsigned __int16 **)a4 + 1));
    if ( !result && v15 <= v8 )
      break;
    if ( result != -2147024662 && (result || v15 <= v8) )
      return result;
    if ( v15 > a3 )
    {
      v12 = 486LL;
      goto LABEL_19;
    }
    v10 = Common::StringBuffer::SetCapacity(a4, v15);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E7,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v10,
        v13);
      return v11;
    }
  }
  if ( v15 <= a3 )
    return Common::StringBuffer::SetLength(a4, v15);
  v12 = 480LL;
LABEL_19:
  v11 = -2147016669;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)0x80072023LL,
    v13);
  return v11;
}
