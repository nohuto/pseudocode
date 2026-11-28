/*
 * XREFs of ?SetSizeConstraintOverridesPhysical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z @ 0x1801A0F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetSizeConstraintOverridesPhysical(
        ApplicationViewOperation *this,
        tagSIZE *minSize,
        tagSIZE *maxSize)
{
  tagSIZE v3; // rax
  tagSIZE v4; // rax

  if ( minSize )
    v3 = *minSize;
  else
    v3 = 0LL;
  this->m_sizeConstraintOverrideMinPhysical = v3;
  if ( maxSize )
    v4 = *maxSize;
  else
    v4 = 0LL;
  this->m_sizeConstraintOverrideMaxPhysical = v4;
  return 0LL;
}
