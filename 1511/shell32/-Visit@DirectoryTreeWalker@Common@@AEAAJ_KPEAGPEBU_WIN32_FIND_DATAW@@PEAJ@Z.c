/*
 * XREFs of ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x18055DCB8
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18055DDC0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Append@TemporarilyAppendFileNameToPath@?A0x3f6af734@@QEAAJPEBG@Z @ 0x18055D5D8 (-Append@TemporarilyAppendFileNameToPath@-A0x3f6af734@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Visit(
        Common::DirectoryTreeWalker *this,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        const struct _WIN32_FIND_DATAW *a4,
        int *a5)
{
  bool v5; // zf
  unsigned __int16 *v7; // r15
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  __int64 v12; // r10
  __int64 result; // rax
  int v14; // ecx
  unsigned __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-18h]
  unsigned __int16 *v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+38h] [rbp-8h]

  v15 = a2;
  v5 = (*((_BYTE *)this + 32) & 0x40) == 0;
  v7 = a3;
  v16 = a2;
  v17 = a3;
  v18 = 0LL;
  v10 = a2;
  v11 = a2;
  v12 = 0LL;
  if ( !v5 && (a4->dwFileAttributes & 0x410) != 0x10 )
  {
    result = `anonymous namespace'::TemporarilyAppendFileNameToPath::Append(
               (_anonymous_namespace_::TemporarilyAppendFileNameToPath *)&v15,
               a4->cFileName);
    v7 = v17;
    v11 = v16;
    v10 = v15;
    if ( (_DWORD)result )
      goto LABEL_13;
    v12 = v18;
  }
  if ( (*((_BYTE *)this + 32) & 0x10) != 0 )
  {
    v12 = v10;
    if ( *((_QWORD *)this + 3) + 1LL < v10 )
      v12 = *((_QWORD *)this + 3) + 1LL;
  }
  if ( (*((_BYTE *)this + 32) & 0x20) != 0 )
  {
    v12 = v10;
    if ( a2 + 1 < v10 )
      v12 = a2 + 1;
  }
  v14 = (*((__int64 (__fastcall **)(_QWORD, unsigned __int16 *, const struct _WIN32_FIND_DATAW *))this + 5))(
          *((_QWORD *)this + 6),
          &v7[v12],
          a4);
  result = 1223LL;
  if ( v14 != 1223 )
  {
    *a5 = v14;
    result = 0LL;
  }
LABEL_13:
  if ( v10 > v11 )
    v7[v11] = 0;
  return result;
}
