/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800D01F8
 * Callers:
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180081C48 (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9B28 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D987C (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D99C8 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D9C34 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D0274 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<IconGridItemWorker [0]>(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  bool v5; // cf
  unsigned __int64 v6; // rax
  unsigned __int64 *v7; // rax
  _QWORD *v8; // rbx
  _QWORD *result; // rax

  v4 = 48 * a2;
  if ( !is_mul_ok(a2, 0x30uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (unsigned __int64 *)operator new(v6, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    v8 = v7 + 1;
    *v7 = a2;
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)(v7 + 1),
      0x30uLL,
      a2,
      (void *(*)(void *))IconGridItemWorker::IconGridItemWorker);
  }
  result = a1;
  *a1 = v8;
  return result;
}
