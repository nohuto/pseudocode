/*
 * XREFs of ?ItemType@CFileExtension@@UEAAPEBGXZ @ 0x180104700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CFileExtension::ItemType(CFileExtension *this)
{
  __int64 (*v1)(void); // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)this + 16LL);
  if ( (char *)v1 == (char *)CFileExtension::Class )
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  else
    return (const unsigned __int16 *)v1();
}
