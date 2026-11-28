/*
 * XREFs of ??_GCSuggestFilterWorker@@EEAAPEAXI@Z @ 0x1803367D8
 * Callers:
 *     ??_ECSuggestFilterWorker@@G7EAAPEAXI@Z @ 0x18017AA10 (--_ECSuggestFilterWorker@@G7EAAPEAXI@Z.c)
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x180336BF0 (-Release@CSuggestFilterWorker@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1803366F0 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 */

CSuggestFilterWorker *__fastcall CSuggestFilterWorker::`scalar deleting destructor'(
        CSuggestFilterWorker *this,
        char a2)
{
  CSuggestFilterWorker::~CSuggestFilterWorker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
