/*
 * XREFs of ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18019C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ @ 0x180076478 (--1-$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

Microsoft::WRL::Details *__fastcall Microsoft::WRL::Details::DefaultModule<5>::`scalar deleting destructor'(
        Microsoft::WRL::Details *lpMem,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  char v4; // bl

  v4 = (char)a2;
  Microsoft::WRL::Details::DefaultModule<5>::~DefaultModule<5>(lpMem, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
