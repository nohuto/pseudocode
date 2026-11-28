/*
 * XREFs of ?Next@CFSFolderEnumSTATSTG@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x1804A4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     StatStgFromFindData @ 0x1802A44DC (StatStgFromFindData.c)
 */

__int64 __fastcall CFSFolderEnumSTATSTG::Next(
        CFSFolderEnumSTATSTG *this,
        __int64 a2,
        struct tagSTATSTG *a3,
        unsigned int *a4)
{
  int Data; // esi
  int v8; // ebp
  BOOL v9; // r14d
  __int64 v10; // rdx
  int v11; // eax
  _BYTE v13[44]; // [rsp+30h] [rbp-2B8h] BYREF
  __int16 v14; // [rsp+5Ch] [rbp-28Ch]
  __int16 v15; // [rsp+5Eh] [rbp-28Ah]
  __int16 v16; // [rsp+60h] [rbp-288h]

  Data = 1;
  memset_0(a3, 0, sizeof(struct tagSTATSTG));
  if ( a4 )
    *a4 = 0;
  memset_0(v13, 0, 0x268uLL);
  v8 = 0;
  v9 = 0;
  do
  {
    if ( *((_DWORD *)this + 6) )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 69) + 56LL))(*((_QWORD *)this + 69), v13);
      goto LABEL_8;
    }
    if ( CoCreateInstance(&CLSID_EnumFiles, 0LL, 1u, &GUID_4e31e71d_945b_471d_88a9_061b207facaa, (LPVOID *)this + 69) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *))(**((_QWORD **)this + 69) + 32LL))(
              *((_QWORD *)this + 69),
              (char *)this + 28,
              v13);
LABEL_8:
      v9 = v11 == 0;
    }
    ++*((_DWORD *)this + 6);
    if ( !v9 )
      break;
    if ( v14 != 46 || v15 && (v15 != 46 || v16) )
      v8 = 1;
  }
  while ( !v8 );
  if ( v8 )
  {
    Data = StatStgFromFindData((__int64)v13, v10, (__int64)a3);
    if ( Data >= 0 && a4 )
      *a4 = 1;
  }
  else
  {
    SafeRelease<IViewSettings>((__int64 *)this + 69);
  }
  return (unsigned int)Data;
}
