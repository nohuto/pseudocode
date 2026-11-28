/*
 * XREFs of ?Attach@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXPEAG@Z @ 0x180019AD4
 * Callers:
 *     ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x1801B2C04 (-TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Attach(
        __int64 a1,
        __int64 a2)
{
  void *v4; // rcx
  __int64 result; // rax

  v4 = *(void **)a1;
  if ( v4 )
    CoTaskMemFree(v4);
  result = -1LL;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 16) = -1LL;
  *(_QWORD *)(a1 + 8) = -1LL;
  return result;
}
