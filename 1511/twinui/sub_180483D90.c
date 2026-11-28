/*
 * XREFs of sub_180483D90 @ 0x180483D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455E78 @ 0x180455E78 (sub_180455E78.c)
 *     sub_18045F7DC @ 0x18045F7DC (sub_18045F7DC.c)
 *     sub_1804790E8 @ 0x1804790E8 (sub_1804790E8.c)
 *     sub_18047AC90 @ 0x18047AC90 (sub_18047AC90.c)
 *     sub_18047B618 @ 0x18047B618 (sub_18047B618.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180483D90(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rbx
  int v14; // edx
  unsigned int v15; // ebp
  LPWSTR ExtensionW; // rax
  int v17; // eax
  int v18; // edx
  __int64 v19; // [rsp+20h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 1464) )
  {
    v15 = -1;
    ExtensionW = PathFindExtensionW(a2);
    if ( ExtensionW )
    {
      if ( *ExtensionW )
      {
        v15 = sub_180455E78(a1 + 40, (__int64)(ExtensionW + 1));
        if ( v15 != -1 )
          ++v15;
      }
    }
    pv = 0LL;
    v17 = sub_1804790E8((_QWORD *)(a1 + 1432), (__int64 *)&pv);
    v5 = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const WCHAR *))(*(_QWORD *)pv + 208LL))(pv, v15, a2);
      v5 = v17;
      if ( v17 >= 0 )
      {
        v17 = sub_18047AC90((_QWORD *)a1);
        v5 = v17;
        if ( v17 >= 0 )
        {
          sub_18047B618(a1);
          sub_180008184((__int64 *)&pv);
          return 0LL;
        }
        v18 = 1114;
      }
      else
      {
        v18 = 1111;
      }
    }
    else
    {
      v18 = 1110;
    }
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v17);
    sub_180008184((__int64 *)&pv);
    return v5;
  }
  v4 = *(_QWORD *)(a1 + 448);
  if ( !v4 )
  {
    v5 = -2147467259;
    v6 = 1080;
LABEL_4:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v5);
    return v5;
  }
  if ( !(unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(v4) )
  {
    v5 = -2147024891;
    v6 = 1083;
    goto LABEL_4;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  v11 = sub_1800B2050(v9, v8, a2, v10, v19, &pv);
  v12 = v11;
  v13 = pv;
  if ( v11 < 0 )
  {
    v14 = 1087;
LABEL_14:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v11);
    CoTaskMemFree(v13);
    return v12;
  }
  v11 = sub_18045F7DC(a1 + 40, (const WCHAR *)pv);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 1088;
    goto LABEL_14;
  }
  CoTaskMemFree(v13);
  return 0LL;
}
