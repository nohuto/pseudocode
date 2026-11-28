/*
 * XREFs of ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x180403510
 * Callers:
 *     CPublishedMessage_CreateInstance @ 0x180407DCC (CPublishedMessage_CreateInstance.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x180401CD4 (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180403460 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 */

int __fastcall CPublishedMessage::Initialize(HDPA *this, const unsigned __int16 *a2)
{
  int result; // eax

  result = CPublishBase::Initialize((CPublishBase *)this, a2);
  if ( result >= 0 )
    return !CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(this + 6) ? 0x8007000E : 0;
  return result;
}
