/*
 * XREFs of ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1802B168C
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802AE990 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C9074 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_AddColumnVerbsToMenu(CDefView *this, const struct _tagpropertykey *a2, HMENU a3)
{
  unsigned int v6; // r14d
  int v7; // r12d
  int v8; // r14d
  int v9; // esi
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[32]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR NewItem[264]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v19[264]; // [rsp+320h] [rbp+220h] BYREF

  SecuritySet = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 163) + 120LL))(
                  *((_QWORD *)this + 163),
                  0LL,
                  &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                  &v12);
  v6 = SecuritySet;
  if ( SecuritySet >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v14) >= 0 && v14 )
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
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, 0LL, v16) >= 0
        && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
             *((_QWORD *)this + 163),
             v16,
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
        if ( v8 >= v14 )
          break;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, (unsigned int)v8, v15) >= 0
          && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 163) + 152LL))(
               *((_QWORD *)this + 163),
               v15,
               &v13) >= 0
          && (v13 & 0x100) == 0 )
        {
          if ( (v13 & 0x80u) == 0 || (v13 & 0x10) != 0 )
          {
            if ( v9 < 25
              && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
                   *((_QWORD *)this + 163),
                   v15,
                   v19,
                   260LL) >= 0 )
            {
              AppendMenuW(a3, ((unsigned __int8)v13 >> 1) & 8, (unsigned int)(v8 + 29952), v19);
            }
            ++v9;
          }
          else
          {
            v7 = 1;
          }
        }
        ++v8;
      }
      while ( v9 <= 25 );
      if ( v7 || v9 > 25 )
      {
        LoadStringW(g_hinst, 0x1099u, Buffer, 80);
        AppendMenuW(a3, 0x800u, 0LL, 0LL);
        AppendMenuW(a3, 0, 0x7033uLL, Buffer);
      }
      v6 = SecuritySet;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v6;
}
