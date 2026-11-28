/*
 * XREFs of ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x1804918E0
 * Callers:
 *     CPublishedMessage_CreateInstance @ 0x180496378 (CPublishedMessage_CreateInstance.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x18049006C (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180491830 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 */

int __fastcall CPublishedMessage::Initialize(HDPA *this, char *a2)
{
  int result; // eax

  result = CPublishBase::Initialize((CPublishBase *)this, a2);
  if ( result >= 0 )
    return !CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(this + 6) ? 0x8007000E : 0;
  return result;
}
