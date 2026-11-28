/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_bd53d38317d709571c4354880c55e743_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180420310
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D5BC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bd53d38317d709571c4354880c55e743_>::Run()
{
  return ActivateApplicationForExperienceWithPropertySet(
           L"Windows.ContactSupport_cw5n1h2txyewy!App",
           L"Windows.Internal.ShellExperience.AnnotationWindow",
           (__int64)L"Windows.Internal.ShellExperience.AnnotationWindow",
           0LL,
           0,
           0LL);
}
