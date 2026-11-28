/*
 * XREFs of _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$2 @ 0x1801F84AC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

double __fastcall CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((_QWORD *)(a2 + 32));
}
