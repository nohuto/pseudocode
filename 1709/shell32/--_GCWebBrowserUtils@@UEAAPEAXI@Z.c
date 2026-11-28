/*
 * XREFs of ??_GCWebBrowserUtils@@UEAAPEAXI@Z @ 0x18000E6B0
 * Callers:
 *     DllGetClassObject @ 0x180040460 (DllGetClassObject.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180040CB0 (--$CreateClassFactory@V-$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180041090 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileNotify@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009BDE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileNotify@@.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CWebBrowserUtils *__fastcall CWebBrowserUtils::`scalar deleting destructor'(CWebBrowserUtils *this, char a2)
{
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
