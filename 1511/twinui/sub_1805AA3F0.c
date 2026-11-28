/*
 * XREFs of sub_1805AA3F0 @ 0x1805AA3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AAEC0 @ 0x1805AAEC0 (sub_1805AAEC0.c)
 *     sub_1805AB790 @ 0x1805AB790 (sub_1805AB790.c)
 *     sub_1805C4F18 @ 0x1805C4F18 (sub_1805C4F18.c)
 */

void __fastcall sub_1805AA3F0(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rax
  void (__fastcall *v11)(__int64 *, bool (__fastcall *)(int, __int64), _OWORD *); // rbx
  __int64 v12; // rcx
  unsigned int v13; // eax
  int *v14; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-E0h] BYREF
  int v16; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-D4h]
  int v18; // [rsp+38h] [rbp-D0h]
  __int128 v19; // [rsp+40h] [rbp-C8h]
  __int128 v20; // [rsp+50h] [rbp-B8h]
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v22[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v23[20]; // [rsp+88h] [rbp-80h] BYREF
  int v24; // [rsp+9Ch] [rbp-6Ch]
  int v25; // [rsp+178h] [rbp+70h] BYREF
  __int64 *v26; // [rsp+180h] [rbp+78h] BYREF
  __int64 v27; // [rsp+188h] [rbp+80h] BYREF

  v27 = a3;
  v26 = a2;
  if ( *(_DWORD *)(a1 + 592) == 3 )
    sub_1805AAEC0(a1, 7LL, a5);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_DWORD *)(a1 + 592) == 2 )
  {
    WinSqmSetDWORD(0LL, 8440LL, a5);
    if ( (unsigned __int8)sub_1805AB790(v8, L"ImmersiveLauncherGridAllAppsViewSQM", &SystemTimeAsFileTime, a1 + 548) )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 360LL))(v27);
      WinSqmSetDWORD(0LL, 11947LL, v9);
      *(_FILETIME *)(a1 + 548) = SystemTimeAsFileTime;
    }
  }
  if ( *(_DWORD *)(a1 + 592) == 1 )
  {
    if ( (unsigned __int8)sub_1805AB790(v7, L"ImmersiveLauncherGridStartViewSQM", &SystemTimeAsFileTime, a1 + 540) )
    {
      *((_QWORD *)&v19 + 1) = &v25;
      *(_QWORD *)&v20 = &v26;
      *((_QWORD *)&v20 + 1) = &v27;
      v25 = 1;
      v10 = *v26;
      *(_QWORD *)&v19 = a1;
      v11 = *(void (__fastcall **)(__int64 *, bool (__fastcall *)(int, __int64), _OWORD *))(v10 + 184);
      v22[0] = v19;
      v22[1] = v20;
      v11(v26, sub_1805A9C00, v22);
      v13 = sub_18004C034(v12, 1);
      sub_1805C4F18(v23, v13);
      v14 = (int *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 112LL))(a4, &v21);
      WinSqmSetDWORD(0LL, 8436LL, (unsigned int)(int)(float)((float)((float)*v14 * 10.0) / (float)v24));
      v16 = 0;
      v17 = 0;
      v18 = 0;
      (*(void (__fastcall **)(__int64 *, int *))(*v26 + 288))(v26, &v16);
      WinSqmSetDWORD(0LL, 8437LL, v17);
      *(_FILETIME *)(a1 + 540) = SystemTimeAsFileTime;
    }
  }
}
