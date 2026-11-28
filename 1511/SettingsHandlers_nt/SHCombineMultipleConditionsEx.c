/*
 * XREFs of SHCombineMultipleConditionsEx @ 0x18021232C
 * Callers:
 *     SHCombineMultipleConditions @ 0x180212260 (SHCombineMultipleConditions.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180218794 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18020D7AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHCombineMultipleConditionsEx(
        __int64 a1,
        const struct _GUID *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  const struct _GUID *v7; // rdi
  unsigned int v8; // r13d
  int v9; // esi
  unsigned int v10; // ebp
  __int64 v11; // r14
  __int64 v12; // r15
  int v13; // eax
  void *v18; // [rsp+48h] [rbp-50h] BYREF

  v6 = a3;
  v7 = a2;
  v8 = a1;
  v9 = -2147024809;
  if ( (unsigned int)a1 <= 1 )
  {
    v9 = CEnumerableObjectCollection::CreateInstance(a1, a2, &v18);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= v6 )
          break;
        v12 = *((_QWORD *)&v7->Data1 + v11);
        if ( v12 )
        {
          v6 = a3;
          v9 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v18 + 40LL))(v18, v12);
          v7 = a2;
          if ( v9 >= 0 )
            ++v10;
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v9 >= 0 );
      if ( v9 < 0 )
        goto LABEL_16;
      if ( v10 == 1 )
      {
        v13 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64))(*(_QWORD *)v18 + 32LL))(
                v18,
                0LL,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                a6);
      }
      else
      {
        if ( v10 <= 1 )
        {
          v9 = -2147024809;
          goto LABEL_16;
        }
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD, GUID *, __int64))(*(_QWORD *)a4 + 72LL))(
                a4,
                v8,
                v18,
                0LL,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                a6);
      }
      v9 = v13;
LABEL_16:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)v9;
}
