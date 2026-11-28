/*
 * XREFs of ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x140056EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140028174 (--3@YAXPEAX@Z.c)
 */

OutOfProcEncryptHandle *__fastcall OutOfProcEncryptHandle::`scalar deleting destructor'(
        OutOfProcEncryptHandle *this,
        char a2)
{
  RPC_WSTR *v2; // rdi
  bool v4; // zf

  v2 = (RPC_WSTR *)((char *)this + 16);
  v4 = *((_QWORD *)this + 2) == 0LL;
  *(_QWORD *)this = &OutOfProcEncryptHandle::`vftable';
  if ( !v4 )
  {
    RpcStringFreeW(v2);
    *v2 = 0LL;
  }
  if ( *((_QWORD *)this + 1) )
  {
    RpcBindingFree((RPC_BINDING_HANDLE *)this + 1);
    *((_QWORD *)this + 1) = 0LL;
  }
  *(_QWORD *)this = &EncryptHandle::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
