/*
 * XREFs of ?RemoveClient@CCrossSlideGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802EA960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossSlideGestureProvider::RemoveClient(CCrossSlideGestureProvider *this, IGestureClient *pClient)
{
  DirectUI::Element *pAttachedElement; // r9
  unsigned int v3; // ebx
  DirectUI::Element *v5; // r8
  unsigned __int64 celemCapacity; // rcx

  pAttachedElement = this->_pAttachedElement;
  v3 = 0;
  v5 = 0LL;
  if ( pAttachedElement )
  {
    celemCapacity = this->_rgCancelledPointers._celemCapacity;
    while ( *(IGestureClient **)(celemCapacity + 8LL * (_QWORD)v5) != pClient )
    {
      v5 = (DirectUI::Element *)((char *)v5 + 1);
      if ( v5 >= pAttachedElement )
        return (unsigned int)-2147319765;
    }
    if ( v5 < pAttachedElement )
    {
      if ( v5 != (DirectUI::Element *)((char *)&pAttachedElement[-1]._pImpl + 7) )
        memmove(
          (void *)(celemCapacity + 8LL * (_QWORD)v5),
          (const void *)(celemCapacity + 8LL * (_QWORD)v5 + 8),
          8 * ((char *)pAttachedElement - (char *)v5) - 8);
      --this->_pAttachedElement;
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
