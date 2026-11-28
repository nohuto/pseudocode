/*
 * XREFs of ??_GCLUAMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003AB80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLUAMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x18003A308 (--1CLUAMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLUAMessage *__fastcall SystemSettings::DataModel::CLUAMessage::`scalar deleting destructor'(
        SystemSettings::DataModel::CLUAMessage *this,
        char a2)
{
  SystemSettings::DataModel::CLUAMessage::~CLUAMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
