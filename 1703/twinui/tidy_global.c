/*
 * XREFs of tidy_global @ 0x1800FFA00
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 */

void __fastcall tidy_global()
{
  std::_Lockit _Lock; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit(&_Lock, 0);
  std::locale::~locale(&global_locale);
  global_locale._Ptr = 0LL;
  std::_Lockit::~_Lockit(&_Lock);
}
