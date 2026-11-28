/*
 * XREFs of ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x1801B4E70
 * Callers:
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1801B4A7C (-IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 *     ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x1801B4C34 (-IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsExpectedCLSID(const _GUID *const *clsidVerify, unsigned int rgpClassId, const _GUID *cpClassId)
{
  _BOOL8 result; // rax
  __int64 v4; // rdx
  const _GUID *v5; // r9
  __int64 v6; // rcx

  result = 0LL;
  v4 = 0LL;
  do
  {
    if ( (unsigned int)v4 >= 3 )
      break;
    v5 = g_rgClassIdCondition[v4];
    v6 = *(_QWORD *)&v5->Data1 - *(_QWORD *)&cpClassId->Data1;
    if ( *(_QWORD *)&v5->Data1 == *(_QWORD *)&cpClassId->Data1 )
      v6 = *(_QWORD *)v5->Data4 - *(_QWORD *)cpClassId->Data4;
    result = v6 == 0;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( v6 );
  return result;
}
