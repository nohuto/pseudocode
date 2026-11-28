/*
 * XREFs of ??0AC_CLOSE_INFO@@QEAA@XZ @ 0x1800D5208
 * Callers:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x1800D4FF0 (--0CAppCrusher@@QEAA@XZ.c)
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286190 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800D51C4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 */

AC_CLOSE_INFO *__fastcall AC_CLOSE_INFO::AC_CLOSE_INFO(AC_CLOSE_INFO *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  AC_CLOSE_INFO::Clear(this);
  return this;
}
