/*
 * XREFs of memcpy_s @ 0x180055250
 * Callers:
 *     ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x180053D30 (-GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 *     ?CompareEvents@PublisherManifestResource@@CAHAEBU_EVENT_DESCRIPTOR@@0@Z @ 0x1800551AC (-CompareEvents@PublisherManifestResource@@CAHAEBU_EVENT_DESCRIPTOR@@0@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x180079AB2 (_invalid_parameter_noinfo.c)
 *     memset @ 0x180079ADE (memset.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

errno_t __cdecl memcpy_s(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v8; // rax
  errno_t v9; // ebx

  if ( !Destination )
    goto LABEL_5;
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset(Destination, 0, DestinationSize);
  if ( !Source )
  {
LABEL_5:
    v8 = (errno_t *)_o__errno();
    v9 = 22;
LABEL_7:
    *v8 = v9;
    invalid_parameter_noinfo();
    return v9;
  }
  if ( DestinationSize < SourceSize )
  {
    v8 = (errno_t *)_o__errno();
    v9 = 34;
    goto LABEL_7;
  }
  return 22;
}
