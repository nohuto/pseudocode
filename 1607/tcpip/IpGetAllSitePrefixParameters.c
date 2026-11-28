/*
 * XREFs of IpGetAllSitePrefixParameters @ 0x1C015E8C0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C001D030 (IppGetNextCompartment.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0021664 (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppFillSitePrefixRod @ 0x1C015F4A0 (IppFillSitePrefixRod.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x1C015F7C8 (IppFindSitePrefixEntryUnderSpinLock.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x1C015FA58 (IppGetFirstCompartmentSitePrefix.c)
 *     IppGetNextSitePrefix @ 0x1C015FCC8 (IppGetNextSitePrefix.c)
 */

__int64 __fastcall IpGetAllSitePrefixParameters(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // r12d
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r13
  volatile signed __int32 *NextCompartment; // rdi
  int v8; // eax
  int FirstCompartmentSitePrefix; // ebx
  int v10; // eax
  __int64 result; // rax
  int NextSitePrefix; // r14d
  int v13; // r14d
  __int128 v14; // xmm1
  __int64 v15; // xmm0_8
  KIRQL v16; // r12
  __int64 SitePrefixEntryUnderSpinLock; // rax
  int v18; // r14d
  _BYTE v19[40]; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v20[6]; // [rsp+48h] [rbp-28h] BYREF

  v1 = *a1;
  v2 = 0;
  *(_DWORD *)v19 = 0;
  v4 = *(_QWORD *)(v1 + 32);
  memset(&v19[8], 0, 0x20uLL);
  v5 = a1[2];
  v6 = a1[7];
  IppGetThreadCompartmentInfo(v4, (__int64)v20);
  NextCompartment = IppGetNextCompartment(v4, 0, v20);
  v8 = *((_DWORD *)a1 + 8);
  if ( v8 )
  {
    FirstCompartmentSitePrefix = -2147483622;
    v10 = v8 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        return 3221225485LL;
      if ( NextCompartment )
      {
        do
        {
          v2 = *NextCompartment;
          NextSitePrefix = IppGetNextSitePrefix(NextCompartment, v5, v19, v6);
          IppDereferenceCompartment((PVOID)NextCompartment);
          if ( NextSitePrefix >= 0 )
          {
            result = (unsigned int)NextSitePrefix;
            v14 = *(_OWORD *)&v19[16];
            *(_OWORD *)v5 = *(_OWORD *)v19;
            v15 = *(_QWORD *)&v19[32];
            *(_OWORD *)(v5 + 16) = v14;
            *(_QWORD *)(v5 + 32) = v15;
            return result;
          }
          if ( NextSitePrefix == -2147483622 )
            break;
          NextCompartment = IppGetNextCompartment(v4, v2, v20);
        }
        while ( NextCompartment );
        if ( NextSitePrefix == -1073741275 )
          return (unsigned int)FirstCompartmentSitePrefix;
      }
      NextCompartment = IppGetNextCompartment(v4, v2, v20);
    }
    for ( ; NextCompartment; NextCompartment = IppGetNextCompartment(v4, v13, v20) )
    {
      v13 = *NextCompartment;
      FirstCompartmentSitePrefix = IppGetFirstCompartmentSitePrefix(NextCompartment, v5, v6);
      IppDereferenceCompartment((PVOID)NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  else
  {
    for ( FirstCompartmentSitePrefix = -1073741275; NextCompartment; NextCompartment = IppGetNextCompartment(
                                                                                         v4,
                                                                                         v18,
                                                                                         v20) )
    {
      FirstCompartmentSitePrefix = -1073741275;
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextCompartment + 80);
      SitePrefixEntryUnderSpinLock = IppFindSitePrefixEntryUnderSpinLock(NextCompartment, v5, 0LL, 0LL);
      if ( SitePrefixEntryUnderSpinLock )
      {
        FirstCompartmentSitePrefix = 0;
        IppFillSitePrefixRod(SitePrefixEntryUnderSpinLock, v6);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)NextCompartment + 80, v16);
      v18 = *NextCompartment;
      IppDereferenceCompartment((PVOID)NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  return (unsigned int)FirstCompartmentSitePrefix;
}
