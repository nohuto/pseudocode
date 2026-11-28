/*
 * XREFs of ??_GCTemplateDownloadTask@@EEAAPEAXI@Z @ 0x18021A4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateDownloadTask@@EEAA@XZ @ 0x180219DA0 (--1CTemplateDownloadTask@@EEAA@XZ.c)
 */

CTemplateDownloadTask *__fastcall CTemplateDownloadTask::`scalar deleting destructor'(
        CTemplateDownloadTask *this,
        char a2)
{
  CTemplateDownloadTask::~CTemplateDownloadTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
