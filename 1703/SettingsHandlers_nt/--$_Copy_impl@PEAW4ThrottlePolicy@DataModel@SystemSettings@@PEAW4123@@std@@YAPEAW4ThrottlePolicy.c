/*
 * XREFs of ??$_Copy_impl@PEAW4ThrottlePolicy@DataModel@SystemSettings@@PEAW4123@@std@@YAPEAW4ThrottlePolicy@DataModel@SystemSettings@@PEAW4123@00@Z @ 0x18020CE00
 * Callers:
 *     ??4?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009F360 (--4-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 * Callees:
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 */

__int64 __fastcall std::_Copy_impl<enum SystemSettings::DataModel::ThrottlePolicy *,enum SystemSettings::DataModel::ThrottlePolicy *>(
        void *Src,
        __int64 a2,
        void *a3)
{
  size_t v4; // rbx

  v4 = 4 * ((a2 - (__int64)Src) >> 2);
  memmove_0(a3, Src, v4);
  return (__int64)a3 + v4;
}
