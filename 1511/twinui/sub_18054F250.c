/*
 * XREFs of sub_18054F250 @ 0x18054F250
 * Callers:
 *     sub_18054EFF0 @ 0x18054EFF0 (sub_18054EFF0.c)
 *     sub_18054F174 @ 0x18054F174 (sub_18054F174.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_18054F250(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  memset(&pvar, 0, sizeof(pvar));
  v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         L"System.Photo.Orientation",
         &pvar);
  v4 = v3;
  if ( v3 == -2003292352 || pvar.vt != 18 )
  {
    *a2 = 0;
    v4 = 0;
  }
  else if ( v3 >= 0 )
  {
    switch ( pvar.uiVal )
    {
      case 2u:
        *a2 = 8;
        break;
      case 3u:
        *a2 = 2;
        break;
      case 4u:
        *a2 = 16;
        break;
      case 5u:
        *a2 = 17;
        break;
      case 6u:
        *a2 = 1;
        break;
      case 7u:
        *a2 = 19;
        break;
      case 8u:
        *a2 = 3;
        break;
      default:
        *a2 = 0;
        break;
    }
  }
  PropVariantClear(&pvar);
  return v4;
}
