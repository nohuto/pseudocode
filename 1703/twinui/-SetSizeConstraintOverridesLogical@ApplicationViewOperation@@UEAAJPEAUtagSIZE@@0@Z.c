/*
 * XREFs of ?SetSizeConstraintOverridesLogical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z @ 0x1801A0F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetSizeConstraintOverridesLogical(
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
  this->m_sizeConstraintOverrideMinLogical = v3;
  if ( maxSize )
    v4 = *maxSize;
  else
    v4 = 0LL;
  this->m_sizeConstraintOverrideMaxLogical = v4;
  return 0LL;
}
