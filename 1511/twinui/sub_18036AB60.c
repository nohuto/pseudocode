/*
 * XREFs of sub_18036AB60 @ 0x18036AB60
 * Callers:
 *     sub_1803741F4 @ 0x1803741F4 (sub_1803741F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_180366A08 @ 0x180366A08 (sub_180366A08.c)
 *     sub_180366A7C @ 0x180366A7C (sub_180366A7C.c)
 *     sub_18036AA60 @ 0x18036AA60 (sub_18036AA60.c)
 *     sub_18036CB10 @ 0x18036CB10 (sub_18036CB10.c)
 *     sub_18036CBC0 @ 0x18036CBC0 (sub_18036CBC0.c)
 *     sub_180373194 @ 0x180373194 (sub_180373194.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 */

__int64 __fastcall sub_18036AB60(__int64 a1, int a2, int a3, int a4, LPCWSTR psz, int a6, __int64 a7)
{
  int v11; // ebx
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  __int64 result; // rax
  _BYTE *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  _BYTE *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  _BYTE v24[16]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v25[24]; // [rsp+58h] [rbp-B0h] BYREF
  int v26; // [rsp+70h] [rbp-98h]
  int v27; // [rsp+74h] [rbp-94h]
  int v28; // [rsp+78h] [rbp-90h]
  int v29; // [rsp+7Ch] [rbp-8Ch]
  _BYTE v30[24]; // [rsp+D8h] [rbp-30h] BYREF
  int v31; // [rsp+F0h] [rbp-18h]
  int v32; // [rsp+F4h] [rbp-14h]
  int v33; // [rsp+F8h] [rbp-10h]
  int v34; // [rsp+FCh] [rbp-Ch]
  __int64 v35; // [rsp+178h] [rbp+70h] BYREF

  v11 = sub_18004C034(a1, 0);
  sub_180398778(4, 0, v11, 0, 0, 0, (__int64)v30);
  sub_180398778(5, 0, v11, 0, 0, 0, (__int64)v25);
  v12 = v28 - v26;
  if ( v33 - v31 > v28 - v26 )
    v12 = v33 - v31;
  v13 = v34 - v32;
  *(_DWORD *)(a1 + 200) = v12;
  v14 = v29 - v27;
  if ( v13 > v29 - v27 )
    v14 = v13;
  *(_DWORD *)(a1 + 204) = v14;
  sub_180008184((__int64 *)(a1 + 224));
  result = sub_180373194(*(unsigned int *)(a1 + 200), *(unsigned int *)(a1 + 204), a1 + 224, a1 + 232);
  if ( (int)result >= 0 )
  {
    v16 = sub_180366A7C(&v35);
    v17 = 0LL;
    if ( v24 != v16 )
    {
      v17 = *(_QWORD *)v16;
      *(_QWORD *)v16 = 0LL;
    }
    v18 = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 208) = v17;
    if ( v18 )
      sub_18036CBC0();
    if ( v35 )
    {
      v35 = 0LL;
      sub_18036CBC0();
    }
    v19 = *(_QWORD *)(a1 + 208);
    if ( !v19 )
      return 2147942414LL;
    *(_QWORD *)(v19 + 8) = a1;
    v20 = sub_180366A08(&v35);
    v21 = 0LL;
    if ( v24 != v20 )
    {
      v21 = *(_QWORD *)v20;
      *(_QWORD *)v20 = 0LL;
    }
    v22 = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(a1 + 216) = v21;
    if ( v22 )
      sub_18036CB10();
    if ( v35 )
    {
      v35 = 0LL;
      sub_18036CB10();
    }
    v23 = *(_QWORD *)(a1 + 216);
    if ( v23 )
    {
      *(_QWORD *)(v23 + 8) = a1;
      return sub_18036AA60(a1, a2, a3, a4, psz, a6, a7);
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
