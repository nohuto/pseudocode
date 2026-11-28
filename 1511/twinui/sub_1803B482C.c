/*
 * XREFs of sub_1803B482C @ 0x1803B482C
 * Callers:
 *     sub_1803B8B40 @ 0x1803B8B40 (sub_1803B8B40.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1803B4F14 @ 0x1803B4F14 (sub_1803B4F14.c)
 */

__int64 __fastcall sub_1803B482C(__int64 a1)
{
  int v2; // edi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rsi
  __int64 v5; // rdx
  int v6; // ecx
  _QWORD v8[16]; // [rsp+20h] [rbp-98h] BYREF

  v2 = -2147467259;
  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
  v4 = DisplayNode;
  if ( DisplayNode )
  {
    if ( (unsigned int)AddLayeredRef(DisplayNode) )
    {
      LOBYTE(v5) = 1;
      *(_BYTE *)(a1 + 209) = 1;
      v2 = sub_1803B4F14(a1, v5);
      if ( v2 >= 0 )
      {
        memset(v8, 0, sizeof(v8));
        v6 = *(_DWORD *)(a1 + 256);
        v8[0] = v4;
        HIDWORD(v8[2]) = 3;
        if ( v6 == *(_DWORD *)(a1 + 248) )
          LODWORD(v8[9]) = 1065353216;
        else
          *(float *)&v8[9] = (float)(*(_DWORD *)(a1 + 240) - *(_DWORD *)(a1 + 232))
                           / (float)(v6 - *(_DWORD *)(a1 + 248));
        if ( *(_DWORD *)(a1 + 260) == *(_DWORD *)(a1 + 252) )
          HIDWORD(v8[9]) = 1065353216;
        else
          *((float *)&v8[9] + 1) = (float)(*(_DWORD *)(a1 + 244) - *(_DWORD *)(a1 + 236))
                                 / (float)(*(_DWORD *)(a1 + 260) - *(_DWORD *)(a1 + 252));
        HIDWORD(v8[10]) = 1056964608;
        LODWORD(v8[11]) = 1056964608;
        LODWORD(v8[2]) = 512;
        SetTransitionVisualProperties(0LL, 1LL, v8);
      }
    }
  }
  return (unsigned int)v2;
}
