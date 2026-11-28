/*
 * XREFs of _SendRequest_::_1_::dtor$2 @ 0x1802A33D4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x1802A67F8 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall SendRequest_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 72) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
