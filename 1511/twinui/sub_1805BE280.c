/*
 * XREFs of sub_1805BE280 @ 0x1805BE280
 * Callers:
 *     sub_1805BDBC8 @ 0x1805BDBC8 (sub_1805BDBC8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180337104 @ 0x180337104 (sub_180337104.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 */

char __fastcall sub_1805BE280(__int64 a1, int a2)
{
  char v4; // di
  int v5; // eax
  _DWORD *v6; // rcx
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v8[0] = 0LL;
  v8[1] = 0LL;
  v4 = 1;
  **(_DWORD **)a1 = sub_1805C0910(*(_QWORD *)(a1 + 8), a2, 0, 0, 0LL, (__int64)v8);
  if ( **(int **)a1 >= 0 )
  {
    v5 = sub_180337104(v8, *(_DWORD **)(a1 + 16));
    if ( !v5 )
    {
      **(_BYTE **)(a1 + 24) = 1;
LABEL_6:
      ***(_DWORD ***)(a1 + 32) = a2;
      goto LABEL_7;
    }
    v6 = *(_DWORD **)(a1 + 40);
    if ( v5 < *v6 )
    {
      *v6 = v5;
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( **(int **)a1 < 0 || **(_BYTE **)(a1 + 24) )
    return 0;
  return v4;
}
