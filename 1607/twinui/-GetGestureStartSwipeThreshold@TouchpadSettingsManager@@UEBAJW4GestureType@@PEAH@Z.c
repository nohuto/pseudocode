/*
 * XREFs of ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEBAJW4GestureType@@PEAH@Z @ 0x18053DCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureStartSwipeThreshold(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // ebx
  int v5; // edx
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rdx
  int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0;
  v12 = 0;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        goto LABEL_10;
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
             *(_QWORD *)(a1 + 24),
             12LL,
             &v12);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 92LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
             *(_QWORD *)(a1 + 24),
             11LL,
             &v12);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 88LL;
        goto LABEL_8;
      }
    }
    v3 = v12;
LABEL_10:
    v10 = v3 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
        *a3 = 250;
    }
    else
    {
      *a3 = 500;
    }
    return 0LL;
  }
  *a3 = 250;
  return 0LL;
}
