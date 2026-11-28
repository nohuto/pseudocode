/*
 * XREFs of ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x1802DCE24
 * Callers:
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1802DC8C8 (-IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 *     ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x1802DCA80 (-IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsExpectedCLSID(const struct _GUID *const *a1, __int64 a2, const struct _GUID *a3)
{
  _BOOL8 result; // rax
  __int64 v4; // rdx
  _QWORD *v5; // r9
  __int64 v6; // rcx

  result = 0LL;
  v4 = 0LL;
  do
  {
    if ( (unsigned int)v4 >= 3 )
      break;
    v5 = (_QWORD *)*((_QWORD *)&off_1805F5100 + v4);
    v6 = *v5 - *(_QWORD *)&a3->Data1;
    if ( *v5 == *(_QWORD *)&a3->Data1 )
      v6 = v5[1] - *(_QWORD *)a3->Data4;
    result = v6 == 0;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( v6 );
  return result;
}
