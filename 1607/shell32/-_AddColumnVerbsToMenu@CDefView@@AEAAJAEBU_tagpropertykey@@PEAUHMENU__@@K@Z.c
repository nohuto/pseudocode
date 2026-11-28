/*
 * XREFs of ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x180287718
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180284480 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078028 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_AddColumnVerbsToMenu(CDefView *this, const struct _tagpropertykey *a2, HMENU a3)
{
  int v6; // r12d
  int v7; // r15d
  int v8; // ebx
  int v9; // edi
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+3Ch] [rbp-C4h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[24]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR NewItem[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v18[264]; // [rsp+320h] [rbp+220h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 163) + 120LL))(
         *((_QWORD *)this + 163),
         0LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v11);
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v12) >= 0 && v12 )
    {
      if ( (*((_DWORD *)this + 200) & 0x10000000) == 0
        && (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163)) == 4 )
      {
        if ( !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null) )
        {
          LoadStringW(g_hinst, 0x9150u, Buffer, 80);
          AppendMenuW(a3, 0, 0x7049uLL, Buffer);
        }
        LoadStringW(g_hinst, 0x9151u, Buffer, 80);
        AppendMenuW(a3, 0, 0x704AuLL, Buffer);
        AppendMenuW(a3, 0x800u, 0LL, 0LL);
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v11 + 32LL))(v11, 0LL, v15) >= 0
        && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
             *((_QWORD *)this + 163),
             v15,
             NewItem,
             260LL) >= 0 )
      {
        AppendMenuW(a3, 9u, 0x7500uLL, NewItem);
      }
      v7 = 0;
      v8 = 1;
      v9 = 1;
      do
      {
        if ( v9 >= v12 )
          break;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v11 + 32LL))(v11, (unsigned int)v9, v14) >= 0
          && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 163) + 152LL))(
               *((_QWORD *)this + 163),
               v14,
               &v13) >= 0
          && (v13 & 0x100) == 0 )
        {
          if ( (v13 & 0x80u) == 0 || (v13 & 0x10) != 0 )
          {
            if ( v8 < 25
              && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
                   *((_QWORD *)this + 163),
                   v14,
                   v18,
                   260LL) >= 0 )
            {
              AppendMenuW(a3, ((unsigned __int8)v13 >> 1) & 8, (unsigned int)(v9 + 29952), v18);
            }
            ++v8;
          }
          else
          {
            v7 = 1;
          }
        }
        ++v9;
      }
      while ( v8 <= 25 );
      if ( v7 || v8 > 25 )
      {
        LoadStringW(g_hinst, 0x1099u, Buffer, 80);
        AppendMenuW(a3, 0x800u, 0LL, 0LL);
        AppendMenuW(a3, 0, 0x7033uLL, Buffer);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
