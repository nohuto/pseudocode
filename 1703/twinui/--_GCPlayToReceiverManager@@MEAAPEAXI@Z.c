/*
 * XREFs of ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x1803BEFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1803BEF04 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 */

CPlayToReceiverManager *__fastcall CPlayToReceiverManager::`scalar deleting destructor'(
        CPlayToReceiverManager *this,
        char a2)
{
  CPlayToReceiverManager::~CPlayToReceiverManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
