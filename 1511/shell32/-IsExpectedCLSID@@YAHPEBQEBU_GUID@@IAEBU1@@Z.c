/*
 * XREFs of ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x18056127C
 * Callers:
 *     IUnknown_LoadKnownImplFromStream @ 0x1805612B8 (IUnknown_LoadKnownImplFromStream.c)
 *     IUnknown_SaveKnownImplToStream @ 0x18056141C (IUnknown_SaveKnownImplToStream.c)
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
    v5 = *(&off_180626418 + v4);
    v6 = *v5 - *(_QWORD *)&a3->Data1;
    if ( *v5 == *(_QWORD *)&a3->Data1 )
      v6 = v5[1] - *(_QWORD *)a3->Data4;
    result = v6 == 0;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( v6 );
  return result;
}
