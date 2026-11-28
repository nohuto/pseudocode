/*
 * XREFs of ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801A0AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ @ 0x18006ED10 (--1-$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

Microsoft::WRL::Details *__fastcall Microsoft::WRL::Details::DefaultModule<5>::`scalar deleting destructor'(
        Microsoft::WRL::Details *lpMem,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::Details::DefaultModule<5>::~DefaultModule<5>(lpMem, a2, a3);
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
