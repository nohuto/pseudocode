/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x1801F1C18
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1801EFFC8 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800D8544 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFormatEngine::_GetFormatInfoSupportedMedia(CFormatEngine *this)
{
  unsigned int v2; // edi
  int v3; // ebp
  CMountPoint *v4; // rbx
  unsigned __int8 (__fastcall *v5)(char *, char *, __int64, char *); // rax
  CMountPoint *v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)CMountPoint::GetMountPoint(*((unsigned int *)this + 3), &v7) >= 0 )
  {
    v4 = v7;
    v3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v7 + 392LL))(v7);
    CMountPoint::Release(v4);
  }
  v5 = (unsigned __int8 (__fastcall *)(char *, char *, __int64, char *))*((_QWORD *)this + 5);
  *((_DWORD *)this + 209) = v3;
  if ( !v5((char *)this + 670, (char *)this + 696, 23LL, (char *)this + 788) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
