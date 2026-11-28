/*
 * XREFs of ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180018DCC
 * Callers:
 *     ReadStateAtomValue @ 0x180017A70 (ReadStateAtomValue.c)
 * Callees:
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x1800195B4 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x180019670 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReadSettingFromAtom(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  _RTL_SRWLOCK *v5; // rbx
  unsigned int Setting; // ebp
  unsigned int *v11; // rsi
  unsigned int v12; // edi
  void *Src; // [rsp+30h] [rbp-28h] BYREF
  size_t Size; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(Size) = 0;
  v5 = this + 3;
  Src = 0LL;
  RtlAcquireSRWLockShared(this + 3);
  Setting = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( !Setting )
  {
    Setting = StateAtom::ReadSetting((StateAtom *)this, a2, a3, (unsigned int *)&Size, (const void **)&Src);
    if ( !Setting )
    {
      v11 = a5;
      v12 = Size;
      if ( a4 && *a5 >= (unsigned int)Size )
        memcpy_0(a4, Src, (unsigned int)Size);
      else
        Setting = 122;
      *v11 = v12;
    }
  }
  RtlReleaseSRWLockShared(v5);
  return Setting;
}
