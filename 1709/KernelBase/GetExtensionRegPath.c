/*
 * XREFs of GetExtensionRegPath @ 0x180009670
 * Callers:
 *     SetExtensionProperty @ 0x180009070 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180009370 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180009500 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x1800D0B20 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x1800D1140 (GetExtensionProperty2.c)
 * Callees:
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004E748 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18004E7C4 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18004E818 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetExtensionRegPath(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  int inserted; // ebx
  __int64 v11; // rdx
  _QWORD v12[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v12[1] = a5;
  v12[0] = &Common::StringBufferBuilder::`vftable';
  v12[2] = a5;
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)v12,
               *a5,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Packages",
               0x6Du);
  if ( inserted < 0 )
  {
    v11 = 48LL;
  }
  else
  {
    inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)v12, 0x5Cu);
    if ( inserted < 0 )
    {
      v11 = 49LL;
    }
    else
    {
      inserted = Common::StringBuilder::AppendString((Common::StringBuilder *)v12, a1);
      if ( inserted < 0 )
      {
        v11 = 50LL;
      }
      else
      {
        if ( !a2 )
          return 0LL;
        inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)v12, 0x5Cu);
        if ( inserted < 0 )
        {
          v11 = 53LL;
          goto LABEL_16;
        }
        inserted = Common::StringBuilder::AppendString((Common::StringBuilder *)v12, a2);
        if ( inserted < 0 )
        {
          v11 = 54LL;
          goto LABEL_16;
        }
        if ( !a3 )
          return 0LL;
        inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)v12, 0x5Cu);
        if ( inserted < 0 )
        {
          v11 = 57LL;
        }
        else
        {
          inserted = Common::StringBuilder::AppendString((Common::StringBuilder *)v12, a3);
          if ( inserted < 0 )
          {
            v11 = 58LL;
          }
          else
          {
            if ( !a4 )
              return 0LL;
            inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)v12, 0x5Cu);
            if ( inserted < 0 )
            {
              v11 = 61LL;
            }
            else
            {
              inserted = Common::StringBuilder::AppendString((Common::StringBuilder *)v12, a4);
              if ( inserted >= 0 )
                return 0LL;
              v11 = 62LL;
            }
          }
        }
      }
    }
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)inserted,
    v12[0]);
  return (unsigned int)inserted;
}
