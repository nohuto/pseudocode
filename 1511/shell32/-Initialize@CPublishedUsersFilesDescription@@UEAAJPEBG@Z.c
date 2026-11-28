/*
 * XREFs of ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x18047F660
 * Callers:
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x1804819C8 (CPublishedUsersFilesDescription_CreateInstance.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x18029CD8C (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x18047F570 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 */

int __fastcall CPublishedUsersFilesDescription::Initialize(
        CPublishedUsersFilesDescription *this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CPublishBase::Initialize((void **)this, a2);
  if ( result >= 0 )
  {
    if ( CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((HDPA *)this + 7)
      && CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((HDPA *)this + 6) )
    {
      *((_DWORD *)this + 11) = 0;
      return CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((HDPA *)this + 8) ? 0 : 0x8007000E;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
