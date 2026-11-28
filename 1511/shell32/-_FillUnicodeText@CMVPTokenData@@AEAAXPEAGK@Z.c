/*
 * XREFs of ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x18039B50C
 * Callers:
 *     ?_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18039BD38 (-_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009796C (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 */

void __fastcall CMVPTokenData::_FillUnicodeText(CMVPTokenData *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int16 *v4; // rdi
  int *v6; // rax
  int v7; // ebx
  int v8; // ebp
  const unsigned __int16 **ItemPtr; // rax
  unsigned __int16 *v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = a3;
  v4 = a2;
  v11 = a3;
  v10 = a2;
  v6 = (int *)*((_QWORD *)this + 2);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v8);
      StringCchCopyExW(v4, v3, ItemPtr[1], &v10, &v11, 0);
      if ( ++v8 >= v7 )
        break;
      v4 = v10;
      v3 = v11;
    }
  }
}
