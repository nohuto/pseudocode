/*
 * XREFs of ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18055D670
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18055DDC0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18055D448 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18055DBCC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall Common::DirectoryTreeWalker::AppendNameToDirPath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  unsigned __int64 v7; // rdx
  const unsigned __int16 *v8; // r11
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 2);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFF )
    return 206;
  v5 = *((_QWORD *)this + 1);
  v13 = 0LL;
  *(_WORD *)(v5 + 2 * v3) = 92;
  ++*((_QWORD *)this + 2);
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  v6 = RtlStringCchLengthW(a2, 92LL, &v13);
  if ( v6 >= 0 )
  {
    v9 = *((_QWORD *)this + 2);
    v10 = v13;
    if ( v9 + v13 > 0x7FFF )
    {
      v11 = *((_QWORD *)this + 1);
      v12 = v9 - 1;
      *((_QWORD *)this + 2) = v12;
      *(_WORD *)(v11 + 2 * v12) = 0;
      return 206;
    }
    RtlStringCchCatW(*((unsigned __int16 **)this + 1), v7, v8);
    *((_QWORD *)this + 2) += v10;
    return 0;
  }
  else
  {
    --*((_QWORD *)this + 2);
    *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
    return RtlNtStatusToDosErrorNoTeb(v6);
  }
}
