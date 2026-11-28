/*
 * XREFs of _ObjectArrayAdapter_IApplicationViewChangeListener_::begin_::_1_::dtor$0 @ 0x1801F0E22
 * Callers:
 *     <none>
 * Callees:
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@XZ @ 0x1802752B4 (--1Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@XZ.c)
 */

__int64 __fastcall ObjectArrayAdapter_IApplicationViewChangeListener_::begin_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::~Iterator(*(_QWORD *)(a2 + 88));
  }
  return result;
}
