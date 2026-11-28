/*
 * XREFs of ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x1803204B4
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectCollection@@@Z @ 0x1803215F8 (-_UpdatePublishedMessage@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIUsersFilesDescription@@PEAUIObjectC.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x180318BA0 (--_GCPublishMessageAsyncContext@@QEAAPEAXI@Z.c)
 *     ?Initialize@CPublishMessageAsyncContext@@QEAAJAEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18031BA48 (-Initialize@CPublishMessageAsyncContext@@QEAAJAEBU_GUID@@PEAUIObjectCollection@@PEBG@Z.c)
 */

__int64 __fastcall CWSDPublisher::_PublishMessageAsync(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        struct IObjectCollection *a3)
{
  char **v6; // rax
  char **v7; // rbx
  int Error; // esi
  CPublishedItemsService *v9; // rcx
  unsigned __int16 v10; // dx

  v6 = (char **)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    v6[3] = 0LL;
    *(GUID *)v6 = GUID_NULL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Error = CPublishMessageAsyncContext::Initialize(v7, a2, a3, this[138]);
    if ( Error < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_14;
      }
      v10 = 158;
      goto LABEL_13;
    }
    if ( !(unsigned int)SHQueueUserWorkItem(CWSDPublisher::_s_PublishMessageThreadProc, v7, 0LL, 0LL, 0LL, 0LL, 0) )
    {
      Error = ResultFromKnownLastError();
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
        goto LABEL_14;
      }
      v10 = 157;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v9 + 12), v10, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, Error);
LABEL_14:
      CPublishMessageAsyncContext::`scalar deleting destructor'((CPublishMessageAsyncContext *)v7);
    }
  }
  else
  {
    Error = -2147024882;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x9Fu,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        v7 == 0LL ? 0x8007000E : 0);
    }
  }
  return (unsigned int)Error;
}
