/*
 * XREFs of ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x180405BF0
 * Callers:
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x18040A538 (CPublishedUsersFilesDescription_CreateInstance.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x1802504B0 (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180405B10 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 */

int __fastcall CPublishedUsersFilesDescription::Initialize(HDPA *this, const unsigned __int16 *a2)
{
  int result; // eax

  result = CPublishBase::Initialize((CPublishBase *)this, a2);
  if ( result >= 0 )
  {
    if ( CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(this + 7)
      && CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(this + 6) )
    {
      *((_DWORD *)this + 11) = 0;
      return CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(this + 8) ? 0 : 0x8007000E;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
