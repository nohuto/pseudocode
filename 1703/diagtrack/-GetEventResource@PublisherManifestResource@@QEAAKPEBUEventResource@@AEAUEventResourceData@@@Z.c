/*
 * XREFs of ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x180053D30
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800537CC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ?ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z @ 0x180053C94 (-ValidateEventResource@PublisherManifestResource@@QEAA_NPEBUEventResource@@@Z.c)
 *     memcpy_s @ 0x180055250 (memcpy_s.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall PublisherManifestResource::GetEventResource(
        PublisherManifestResource *this,
        const struct EventResource *Source,
        struct EventResourceData *a3)
{
  __int128 v5; // xmm0
  __int64 v6; // rax
  int v7; // eax
  __int128 Destination; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+30h] [rbp-38h]
  unsigned int v11; // [rsp+34h] [rbp-34h]
  unsigned int v12; // [rsp+38h] [rbp-30h]
  unsigned int v13; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+44h] [rbp-24h]
  unsigned int v16; // [rsp+48h] [rbp-20h]
  unsigned int v17; // [rsp+4Ch] [rbp-1Ch]

  memcpy_s(&Destination, 0x30uLL, Source, 0x30uLL);
  if ( !PublisherManifestResource::ValidateEventResource(this, (const struct EventResource *)&Destination) )
    return 13LL;
  v5 = Destination;
  *((_DWORD *)a3 + 4) = v10;
  v6 = v11;
  *(_OWORD *)a3 = v5;
  if ( (_DWORD)v6 )
    *((_QWORD *)a3 + 3) = *((_QWORD *)this + 12) + v6;
  else
    *((_QWORD *)a3 + 3) = 0LL;
  if ( v12 )
    *((_QWORD *)a3 + 4) = *((_QWORD *)this + 12) + v12;
  else
    *((_QWORD *)a3 + 4) = 0LL;
  if ( v13 )
    *((_QWORD *)a3 + 5) = *((_QWORD *)this + 12) + v13;
  else
    *((_QWORD *)a3 + 5) = 0LL;
  if ( v14 )
    *((_QWORD *)a3 + 6) = *((_QWORD *)this + 12) + v14;
  else
    *((_QWORD *)a3 + 6) = 0LL;
  v7 = v15;
  *((_DWORD *)a3 + 14) = v15;
  if ( v7 )
    *((_QWORD *)a3 + 8) = *((_QWORD *)this + 12) + v16;
  else
    *((_QWORD *)a3 + 8) = 0LL;
  if ( v17 )
    *((_QWORD *)a3 + 9) = *((_QWORD *)this + 12) + v17;
  else
    *((_QWORD *)a3 + 9) = 0LL;
  return 0LL;
}
