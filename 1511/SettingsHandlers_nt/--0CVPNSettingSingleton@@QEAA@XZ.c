/*
 * XREFs of ??0CVPNSettingSingleton@@QEAA@XZ @ 0x180009310
 * Callers:
 *     _dynamic_initializer_for__g_VPNSettingSingleton__ @ 0x1800016C0 (_dynamic_initializer_for__g_VPNSettingSingleton__.c)
 * Callees:
 *     <none>
 */

CVPNSettingSingleton *__fastcall CVPNSettingSingleton::CVPNSettingSingleton(CVPNSettingSingleton *this)
{
  CVPNSettingSingleton *result; // rax

  g_VPNSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A1608 = 0;
  qword_1803A1610 = 0LL;
  word_1803A1628 = 0;
  byte_1803A162A = 0;
  InitializeCriticalSectionEx(&stru_1803A1630, 0, 0);
  dword_1803A1658 = 0;
  InitializeCriticalSectionEx(&stru_1803A1660, 0, 0);
  qword_1803A1688 = 0LL;
  qword_1803A1620 = (__int64)&qword_1803A1618;
  qword_1803A1618 = (__int64)&qword_1803A1618;
  g_VPNSettingSingleton = &CVPNSettingSingleton::`vftable';
  result = (CVPNSettingSingleton *)&g_VPNSettingSingleton;
  byte_1803A1690 = 0;
  qword_1803A1698 = 0LL;
  dword_1803A16A0 = -2147418113;
  qword_1803A16A8 = 0LL;
  return result;
}
