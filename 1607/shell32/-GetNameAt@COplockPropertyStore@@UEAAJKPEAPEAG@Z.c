/*
 * XREFs of ?GetNameAt@COplockPropertyStore@@UEAAJKPEAPEAG@Z @ 0x1804A4930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::GetNameAt(COplockPropertyStore *this, __int64 a2, unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 **))(**((_QWORD **)this + 6) + 48LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
