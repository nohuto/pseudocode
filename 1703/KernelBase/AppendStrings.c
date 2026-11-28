/*
 * XREFs of AppendStrings @ 0x18001D728
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x18001CD80 (GetExtensionProgIds.c)
 *     ExtensionProgIdExists @ 0x18001EB10 (ExtensionProgIdExists.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C9B60 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001D8A0 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001D954 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppendStrings(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 *a4)
{
  int appended; // ebx
  __int64 v8; // rdx
  void **v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = *a4;
  v9 = &Common::StringBufferBuilder::`vftable';
  v11 = v10;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v9, a1);
  if ( appended < 0 )
  {
    v8 = 80LL;
  }
  else
  {
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v9, 0x5Cu);
    if ( appended < 0 )
    {
      v8 = 81LL;
    }
    else
    {
      appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v9, a2);
      if ( appended < 0 )
      {
        v8 = 82LL;
      }
      else
      {
        if ( !a3 )
          return 0LL;
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v9, 0x5Cu);
        if ( appended < 0 )
        {
          v8 = 85LL;
        }
        else
        {
          appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v9, a3);
          if ( appended >= 0 )
            return 0LL;
          v8 = 86LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)appended,
    (int)v9);
  return (unsigned int)appended;
}
