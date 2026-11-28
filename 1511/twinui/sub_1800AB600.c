/*
 * XREFs of sub_1800AB600 @ 0x1800AB600
 * Callers:
 *     sub_1800ADBA0 @ 0x1800ADBA0 (sub_1800ADBA0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AB600(__int64 a1, IUnknown *a2)
{
  void **v4; // rsi
  HRESULT Service; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // r15
  __int64 v9; // rdx
  unsigned int v10; // esi
  unsigned int v11; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    v10 = *(_DWORD *)(a1 + 232);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 240) + 32LL))(*(_QWORD *)(a1 + 240), v10);
      *(_DWORD *)(a1 + 232) = 0;
    }
    sub_1800CA7D0(a1 + 240);
    v11 = *(_DWORD *)(a1 + 236);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 40LL))(*(_QWORD *)(a1 + 104), v11);
      *(_DWORD *)(a1 + 236) = 0;
    }
    sub_1800CA7D0(a1 + 104);
    return 0LL;
  }
  v4 = (void **)(a1 + 240);
  sub_1800CA7D0(a1 + 240);
  Service = IUnknown_QueryService(a2, &stru_1805EF420, &stru_1805EF430, v4);
  v6 = Service;
  if ( Service < 0 )
  {
    v9 = 196LL;
  }
  else
  {
    if ( a1 )
      v7 = a1 + 32;
    else
      v7 = 0LL;
    Service = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64))(*(_QWORD *)*v4 + 24LL))(
                *v4,
                0LL,
                v7,
                a1 + 232);
    v6 = Service;
    if ( Service < 0 )
    {
      v9 = 197LL;
    }
    else
    {
      sub_1800CA7D0(a1 + 104);
      Service = IUnknown_QueryService(a2, &stru_1806012C8, &stru_1806012B8, (void **)(a1 + 104));
      v6 = Service;
      if ( Service < 0 )
      {
        v9 = 199LL;
      }
      else
      {
        Service = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 104) + 32LL))(
                    *(_QWORD *)(a1 + 104),
                    a1 + 40,
                    a1 + 236);
        v6 = Service;
        if ( Service >= 0 )
          return 0LL;
        v9 = 200LL;
      }
    }
  }
  sub_1800E45D0(retaddr, v9, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)Service);
  return v6;
}
