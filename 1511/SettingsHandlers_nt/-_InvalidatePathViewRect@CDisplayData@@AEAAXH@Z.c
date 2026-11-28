/*
 * XREFs of ?_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z @ 0x1800D9D58
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7574 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7BD0 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x18021D850 (DSA_GetItemPtr.c)
 */

void __fastcall CDisplayData::_InvalidatePathViewRect(CDisplayData *this, int a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  int *ItemPtr; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _DWORD *v9; // rax
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = -1;
  v4 = 0;
  do
  {
    if ( v4 >= *((_DWORD *)this + 25) )
      break;
    ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v4);
    v7 = 0LL;
    v8 = ItemPtr[1];
    if ( v8 > 0 )
    {
      v9 = ItemPtr + 3;
      while ( *v9 != a2 )
      {
        ++v7;
        ++v9;
        if ( v7 >= v8 )
          goto LABEL_9;
      }
      v2 = v4;
    }
LABEL_9:
    ++v4;
  }
  while ( v2 == -1 );
  if ( v2 != -1
    && (*(int (__fastcall **)(CDisplayData *, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)this + 160LL))(this, v2, v10, 0LL) >= 0 )
  {
    (*(void (__fastcall **)(CDisplayData *, _QWORD, _BYTE *))(*(_QWORD *)this + 112LL))(this, v2, v10);
  }
}
