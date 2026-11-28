/*
 * XREFs of ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1802B0940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHCreateStdEnumFmtEtcEx @ 0x18025D92C (SHCreateStdEnumFmtEtcEx.c)
 */

__int64 __fastcall CIDLDataObj::EnumFormatEtc(CIDLDataObj *this, __int64 a2, struct IEnumFORMATETC **a3)
{
  __int16 *v5; // r15
  int v6; // esi
  unsigned int v7; // edi
  int *v8; // r14
  size_t v9; // rcx
  _WORD *v10; // rax
  __int16 v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h]
  int v14; // [rsp+40h] [rbp-58h]
  int v15; // [rsp+44h] [rbp-54h]
  int v16; // [rsp+48h] [rbp-50h]
  int v17; // [rsp+50h] [rbp-48h] BYREF
  __int128 v18; // [rsp+58h] [rbp-40h]

  if ( !*((_BYTE *)this + 64) )
  {
    v15 = -1;
    v5 = (__int16 *)&g_acfIDLData;
    v13 = 0LL;
    v18 = 0LL;
    v14 = 1;
    v6 = 0;
    do
    {
      v7 = 0;
      v8 = (int *)&unk_18063EE90;
      while ( 1 )
      {
        v17 = *v8;
        v16 = v17;
        v12 = *v5;
        if ( !(*(unsigned int (__fastcall **)(CIDLDataObj *, __int16 *))(*(_QWORD *)this + 40LL))(this, &v12) )
          break;
        ++v7;
        ++v8;
        if ( v7 >= 2 )
          goto LABEL_8;
      }
      (*(void (__fastcall **)(CIDLDataObj *, __int16 *, int *, __int64))(*(_QWORD *)this + 56LL))(this, &v12, &v17, 1LL);
LABEL_8:
      ++v6;
      ++v5;
    }
    while ( (unsigned __int64)v6 < 0x25 );
    *((_BYTE *)this + 64) = 1;
  }
  v9 = 0LL;
  v10 = (_WORD *)((char *)this + 72);
  do
  {
    if ( !*v10 )
      break;
    v9 = (unsigned int)(v9 + 1);
    v10 += 16;
  }
  while ( (unsigned int)v9 < 0x25 );
  return SHCreateStdEnumFmtEtcEx(v9, (FORMATETC *)((char *)this + 72), *((_QWORD *)this + 5), a3);
}
