/*
 * XREFs of ?TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180019B0C
 * Callers:
 *     ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x1801B2C04 (-TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801B2CE8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

bool __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimEnd(
        _QWORD *a1)
{
  __int64 v2; // rcx
  __int64 i; // rbx
  bool result; // al

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount();
  for ( i = *(_QWORD *)(v2 + 8); i; --i )
  {
    if ( !wcschr(L"}", *(_WORD *)(*a1 + 2 * i - 2)) )
      break;
  }
  result = i != a1[1];
  if ( i != a1[1] )
  {
    *(_WORD *)(*a1 + 2 * i) = 0;
    a1[1] = i;
  }
  return result;
}
