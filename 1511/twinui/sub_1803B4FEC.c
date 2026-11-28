/*
 * XREFs of sub_1803B4FEC @ 0x1803B4FEC
 * Callers:
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 *     sub_1803B92D0 @ 0x1803B92D0 (sub_1803B92D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803B4F14 @ 0x1803B4F14 (sub_1803B4F14.c)
 *     sub_1803B542C @ 0x1803B542C (sub_1803B542C.c)
 *     sub_1803B5D38 @ 0x1803B5D38 (sub_1803B5D38.c)
 *     sub_1803B5FF0 @ 0x1803B5FF0 (sub_1803B5FF0.c)
 *     sub_1803B606C @ 0x1803B606C (sub_1803B606C.c)
 */

__int64 __fastcall sub_1803B4FEC(__int64 a1, __int64 a2, int *a3, __int64 a4, int a5, __int64 a6)
{
  int v10; // edi
  int v11; // ebx
  bool v12; // zf
  int v13; // eax
  char v14; // r12
  char v15; // di
  struct HGADGET__ *DisplayNode; // rax
  __int64 v17; // r10
  int v18; // r9d
  int v19; // r8d
  int v20; // eax
  int v21; // r9d
  int v23; // [rsp+20h] [rbp-20h]
  __int128 v24; // [rsp+30h] [rbp-10h]
  int v25; // [rsp+70h] [rbp+30h] BYREF

  if ( !(unsigned __int8)sub_1803B5D38() )
    sub_1803B542C(a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  *(_QWORD *)(a1 + 200) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 200);
  v10 = a5;
  *(_DWORD *)(a1 + 216) = a5;
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v25);
  if ( v11 >= 0 )
  {
    v12 = *(_DWORD *)(a1 + 216) == 0;
    *(_OWORD *)(a1 + 264) = *(_OWORD *)(a3 + 6);
    if ( v12 )
      v13 = sub_180398428(*(_DWORD *)(a4 + 16), v25, *(_DWORD *)(a4 + 24), v10, v23);
    else
      v13 = *a3;
    *(_DWORD *)(a1 + 280) = v13;
    v11 = sub_1803AC1BC((DirectUI::Element *)a1, (_DWORD *)(a1 + 264));
  }
  v14 = *(_BYTE *)(a1 + 208);
  v15 = *(_BYTE *)(a1 + 210);
  if ( v11 >= 0 )
  {
    v11 = sub_1803B606C(a1, a2, a3, a4);
    if ( v11 >= 0 )
      v11 = sub_1803B5FF0(a1);
  }
  if ( *(_BYTE *)(a1 + 208) != v14 || *(_BYTE *)(a1 + 210) != v15 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    InvalidateGadget(DisplayNode);
  }
  v17 = a6;
  if ( a6 )
  {
    *(_QWORD *)&v24 = 0LL;
    *(_OWORD *)(a1 + 248) = *(_OWORD *)(a3 + 6);
    *((_QWORD *)&v24 + 1) = *(_QWORD *)v17;
    *(_OWORD *)(a1 + 232) = v24;
    v18 = *(_DWORD *)(a1 + 248) + (*(_DWORD *)(a1 + 256) - *(_DWORD *)(a1 + 248)) / 2;
    v19 = *(_DWORD *)(a1 + 252) + (*(_DWORD *)(a1 + 260) - *(_DWORD *)(a1 + 252)) / 2 - *(_DWORD *)(v17 + 4) / 2;
    v20 = *(_DWORD *)v17;
    *(_DWORD *)(a1 + 244) += v19;
    *(_DWORD *)(a1 + 236) += v19;
    v21 = v18 - v20 / 2;
    *(_DWORD *)(a1 + 232) += v21;
    *(_DWORD *)(a1 + 240) += v21;
    return (unsigned int)sub_1803B4F14(a1, *(_BYTE *)(a1 + 209));
  }
  return (unsigned int)v11;
}
