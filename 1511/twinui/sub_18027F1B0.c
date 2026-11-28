/*
 * XREFs of sub_18027F1B0 @ 0x18027F1B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800249EC @ 0x1800249EC (sub_1800249EC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D32D8 @ 0x1800D32D8 (sub_1800D32D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027F7E4 @ 0x18027F7E4 (sub_18027F7E4.c)
 */

__int64 __fastcall sub_18027F1B0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  IUnknown **v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // r14
  unsigned __int64 v8; // rbx
  IUnknown *v9; // rcx
  volatile signed __int32 **v10; // rbx
  __int64 v11; // rdi
  unsigned int v12; // ebp
  unsigned int v13; // ebp
  __int64 v14; // rdi
  unsigned int v15; // ebp
  unsigned int v16; // ebp
  unsigned int v17; // ebp
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF
  int v20; // [rsp+28h] [rbp-40h]

  v2 = a1 - 16;
  sub_1800249EC(a1 - 16);
  v5 = (IUnknown **)(a1 + 256);
  v6 = 9LL;
  do
  {
    IUnknown_SetSite(*v5++, 0LL);
    --v6;
  }
  while ( v6 );
  sub_18027F7E4(v2);
  v7 = *(_QWORD *)(a1 + 248);
  if ( v7 )
  {
    if ( v2 )
      v2 = a1 + 96;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v7 + 32LL))(*(_QWORD *)(a1 + 248), v2);
    sub_1800CE624((__int64 *)(a1 + 248));
  }
  v19 = 0x400000002LL;
  v8 = 0LL;
  v20 = 3;
  do
  {
    v9 = *(IUnknown **)(a1 + 8LL * *((int *)&v19 + v8) + 328);
    if ( v9 )
      IUnknown_SetSite(v9, 0LL);
    ++v8;
  }
  while ( v8 < 3 );
  v10 = (volatile signed __int32 **)(a1 + 328);
  v11 = 7LL;
  do
  {
    sub_1800B27BC(v10++);
    --v11;
  }
  while ( v11 );
  if ( *(_DWORD *)(a1 + 128) )
  {
    v19 = 0LL;
    sub_180008184(&v19);
    if ( (*(int (__fastcall **)(__int64, const GUID *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_18060F608,
           &unk_1806087A8,
           &v19) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, *(unsigned int *)(a1 + 128));
      *(_DWORD *)(a1 + 128) = 0;
    }
    sub_180008184(&v19);
  }
  v12 = *(_DWORD *)(a1 + 140);
  if ( v12 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 32LL))(*(_QWORD *)(a1 + 456), v12);
    *(_DWORD *)(a1 + 140) = 0;
  }
  sub_1800CE624((__int64 *)(a1 + 456));
  v13 = *(_DWORD *)(a1 + 144);
  if ( v13 )
  {
    v14 = *(_QWORD *)(a1 + 464);
    if ( v14 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v14 + 32LL))(*(_QWORD *)(a1 + 464), v13);
      *(_DWORD *)(a1 + 144) = 0;
    }
  }
  sub_1800CA7D0((__int64 *)(a1 + 464));
  v15 = *(_DWORD *)(a1 + 132);
  if ( v15 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 448) + 48LL))(*(_QWORD *)(a1 + 448), v15);
    *(_DWORD *)(a1 + 132) = 0;
  }
  v16 = *(_DWORD *)(a1 + 136);
  if ( v16 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 448) + 48LL))(*(_QWORD *)(a1 + 448), v16);
    *(_DWORD *)(a1 + 136) = 0;
  }
  sub_1800CA7D0((__int64 *)(a1 + 448));
  v17 = *(_DWORD *)(a1 + 148);
  if ( v17 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 488) + 80LL))(*(_QWORD *)(a1 + 488), v17);
    *(_DWORD *)(a1 + 148) = 0;
  }
  sub_1800CA7D0((__int64 *)(a1 + 488));
  sub_1800D32D8((__int64 *)(a1 + 520), 0LL);
  sub_180008184((__int64 *)(a1 + 440));
  sub_1800CE624((__int64 *)(a1 + 472));
  return 0LL;
}
