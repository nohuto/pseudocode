/*
 * XREFs of sub_1803BD270 @ 0x1803BD270
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180323664 @ 0x180323664 (sub_180323664.c)
 */

char __fastcall sub_1803BD270(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r11d
  unsigned int v3; // ebx
  unsigned int v4; // edi
  char result; // al
  int *v6; // r8
  __int64 v7; // r9
  unsigned int v8; // r10d
  unsigned int v9; // r11d
  __int128 v10; // xmm0
  __int128 v11; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF

  v2 = a2[1];
  v3 = a2[2];
  v4 = a2[3];
  LODWORD(v11) = *a2;
  *(_QWORD *)((char *)&v11 + 4) = __PAIR64__(v3, v2);
  HIDWORD(v11) = v4;
  result = sub_1801380D4((_DWORD *)(a1 + 508), &v11);
  if ( !result )
  {
    v10 = *(_OWORD *)v6;
    *(_QWORD *)&v11 = __PAIR64__(v9, v8);
    v12 = v10;
    *((_QWORD *)&v11 + 1) = __PAIR64__(v4, v3);
    *(_OWORD *)v6 = v11;
    return sub_180323664((struct DirectUI::Element *)(v7 - 392), &v12, v6);
  }
  return result;
}
