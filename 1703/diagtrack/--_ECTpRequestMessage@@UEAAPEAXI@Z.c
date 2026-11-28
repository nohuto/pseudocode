/*
 * XREFs of ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x180164AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180164828 (--1CTpRequestMessage@@UEAA@XZ.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::`vector deleting destructor'(CTpRequestMessage *this, char a2)
{
  CTpRequestMessage::~CTpRequestMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
