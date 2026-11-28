/*
 * XREFs of ??0ContextualReadingOptionItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z @ 0x18007C878
 * Callers:
 *     ?push_back@?$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUContextualReadingOptionItem@DataModel@SystemSettings@@@Z @ 0x1800800A8 (-push_back@-$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V-$allocator@UContext.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

SystemSettings::DataModel::ContextualReadingOptionItem *__fastcall SystemSettings::DataModel::ContextualReadingOptionItem::ContextualReadingOptionItem(
        SystemSettings::DataModel::ContextualReadingOptionItem *this,
        const struct SystemSettings::DataModel::ContextualReadingOptionItem *a2)
{
  std::wstring::wstring(this);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_BYTE *)this + 36) = *((_BYTE *)a2 + 36);
  return this;
}
