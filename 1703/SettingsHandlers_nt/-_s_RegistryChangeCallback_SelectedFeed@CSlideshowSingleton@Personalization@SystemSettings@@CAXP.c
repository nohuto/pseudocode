/*
 * XREFs of ?_s_RegistryChangeCallback_SelectedFeed@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x18019BF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_SelectedFeed(
        _QWORD *a1)
{
  __int64 v2; // rcx
  char v3; // si
  int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = a1[121];
  if ( v2 )
  {
    v3 = *((_BYTE *)a1 + 947);
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 48LL))(v2, &v4) >= 0 )
      *((_BYTE *)a1 + 947) = v4 != 0;
    if ( v3 != *((_BYTE *)a1 + 947) )
    {
      v5 = 4;
      v6 = (unsigned int *)&v5;
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
        (__int64)a1,
        &v6);
    }
  }
}
