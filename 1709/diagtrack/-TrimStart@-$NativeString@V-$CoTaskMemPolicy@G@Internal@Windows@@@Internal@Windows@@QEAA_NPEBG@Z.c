/*
 * XREFs of ?TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180019B78
 * Callers:
 *     ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x1801B2C04 (-TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801B2CE8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

bool __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimStart(
        __int64 a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount();
  v2 = 0LL;
  if ( *(_QWORD *)(v3 + 8) )
  {
    do
    {
      if ( !wcschr(L"{", *(_WORD *)(*(_QWORD *)a1 + 2 * v2)) )
        break;
      ++v2;
    }
    while ( v2 < *(_QWORD *)(a1 + 8) );
  }
  if ( v2 )
  {
    memmove(*(void **)a1, (const void *)(*(_QWORD *)a1 + 2 * v2), 2 * (*(_QWORD *)(a1 + 8) - v2) + 2);
    *(_QWORD *)(a1 + 8) -= v2;
  }
  return v2 != 0;
}
