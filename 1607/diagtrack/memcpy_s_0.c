/*
 * XREFs of memcpy_s_0 @ 0x1800BE92C
 * Callers:
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x1800BB078 (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 *     ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x1800BC954 (-WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState.c)
 *     ?CompareEvents@PublisherManifestResource@@CAHAEBU_EVENT_DESCRIPTOR@@0@Z @ 0x180143D84 (-CompareEvents@PublisherManifestResource@@CAHAEBU_EVENT_DESCRIPTOR@@0@Z.c)
 *     ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x180143F48 (-GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x180051832 (_invalid_parameter_noinfo.c)
 *     memset @ 0x18005187C (memset.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_0(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v7; // rax
  errno_t v8; // ebx

  if ( !Destination )
    goto LABEL_2;
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  else
  {
    memset(Destination, 0, DestinationSize);
    if ( !Source )
    {
LABEL_2:
      v7 = (errno_t *)_o__errno();
      v8 = 22;
LABEL_3:
      *v7 = v8;
      invalid_parameter_noinfo();
      return v8;
    }
    if ( DestinationSize < SourceSize )
    {
      v7 = (errno_t *)_o__errno();
      v8 = 34;
      goto LABEL_3;
    }
    return 22;
  }
}
