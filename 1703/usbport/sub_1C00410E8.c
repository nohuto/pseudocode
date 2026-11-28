/*
 * XREFs of sub_1C00410E8 @ 0x1C00410E8
 * Callers:
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 * Callees:
 *     sub_1C0040EF4 @ 0x1C0040EF4 (sub_1C0040EF4.c)
 */

__int64 sub_1C00410E8()
{
  NTSTATUS v0; // edi
  __int64 *v1; // rax
  int v2; // ebx
  PVOID *v3; // rsi
  NTSTATUS v4; // eax
  HANDLE v5; // rcx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF
  PVOID Object; // [rsp+98h] [rbp+28h] BYREF

  v0 = 0;
  ThreadHandle = 0LL;
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( !byte_1C004A718 )
  {
    if ( !qword_1C004A700 )
    {
      v1 = sub_1C0040EF4();
      qword_1C004A700 = (__int64)v1;
      if ( !v1 )
      {
        v0 = -1073741670;
        goto LABEL_12;
      }
      *((_BYTE *)v1 + 24) = 1;
      KeInitializeQueue(&Queue, 0);
      qword_1C004A5B8 = (__int64)&qword_1C004A5B0;
      qword_1C004A5B0 = (__int64)&qword_1C004A5B0;
      KeInitializeSpinLock(&qword_1C004A5A0);
    }
    v2 = 0;
    v3 = (PVOID *)&unk_1C004A710;
    do
    {
      if ( !*v3 )
      {
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 512;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v0 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, HandleInformation, 0LL);
        if ( v0 < 0 )
          break;
        v4 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
        v5 = ThreadHandle;
        v0 = v4;
        *v3 = Object;
        ZwClose(v5);
        if ( v0 < 0 )
          break;
      }
      ++v2;
      ++v3;
    }
    while ( !v2 );
    byte_1C004A718 = v2 == 1;
  }
LABEL_12:
  KeSetEvent(&Event, 0, 0);
  return (unsigned int)v0;
}
